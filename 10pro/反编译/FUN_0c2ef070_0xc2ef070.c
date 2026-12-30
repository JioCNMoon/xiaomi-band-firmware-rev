// FUN_0c2ef070 @ 0xc2ef070  (thumb)

undefined4 FUN_0c2ef070(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,char param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  
  iVar4 = *param_4;
  if (param_5 == '\0') {
    if (iVar4 == 0x16c) goto LAB_0c2ef19c;
    if (iVar4 != 0x16d) {
      return 7;
    }
  }
  else {
    iVar3 = *(int *)(param_3 + 0xd0);
    if (iVar4 == 0x16c) {
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x74);
        goto joined_r0x0c2ef1a2;
      }
LAB_0c2ef19c:
      iVar4 = *(int *)(param_3 + 0xa4);
joined_r0x0c2ef1a2:
      if (iVar4 == 0) {
        return 0;
      }
      uVar5 = *(undefined4 *)(iVar4 + 4);
      FUN_0c129b1c(iVar4 + 8);
      iVar3 = FUN_0c2e920c(uVar5);
      if (iVar3 != 0) {
        do {
          piVar1 = (int *)FUN_0c2e9250(iVar3);
          piVar2 = (int *)*piVar1;
          if ((int *)*piVar1 == (int *)0x0) {
            piVar2 = piVar1;
          }
          if ((piVar1[1] != 0) && (pcVar6 = *(code **)(piVar1[1] + 0xc), pcVar6 != (code *)0x0)) {
            (*pcVar6)(piVar2,param_4 + 0x10,*(undefined1 *)((int)param_4 + 0x46),
                      (short)param_4[0x12],*(undefined2 *)((int)param_4 + 0x8a),(int)param_4 + 0x4a)
            ;
          }
          iVar3 = FUN_0c2e922c(uVar5,iVar3);
        } while (iVar3 != 0);
      }
      FUN_0c144f08(iVar4 + 8);
      return 0;
    }
    if (iVar4 != 0x16d) {
      return 7;
    }
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x74);
      goto joined_r0x0c2ef0b2;
    }
  }
  iVar4 = *(int *)(param_3 + 0xa4);
joined_r0x0c2ef0b2:
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(iVar4 + 4);
    FUN_0c129b1c(iVar4 + 8);
    iVar3 = FUN_0c2e920c(uVar5);
    if (iVar3 != 0) {
      do {
        piVar1 = (int *)FUN_0c2e9250(iVar3);
        piVar2 = (int *)*piVar1;
        if ((int *)*piVar1 == (int *)0x0) {
          piVar2 = piVar1;
        }
        if ((piVar1[1] != 0) && (pcVar6 = *(code **)(piVar1[1] + 8), pcVar6 != (code *)0x0)) {
          (*pcVar6)(piVar2,param_4 + 0x24,*(undefined2 *)((int)param_4 + 0x96),(short)param_4[0x26],
                    *(undefined1 *)((int)param_4 + 0x9a));
        }
        iVar3 = FUN_0c2e922c(uVar5,iVar3);
      } while (iVar3 != 0);
    }
    FUN_0c144f08(iVar4 + 8);
  }
  return 0;
}


