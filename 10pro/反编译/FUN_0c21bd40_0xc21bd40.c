// FUN_0c21bd40 @ 0xc21bd40  (thumb)

int FUN_0c21bd40(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c10ad34(param_1,param_2 | 0x80800);
  if (iVar1 == -1) {
    piVar2 = (int *)FUN_0c1245bc();
    if ((*piVar2 != 0x16) || (iVar1 = FUN_0c10ad34(param_1,param_2,param_3), iVar1 == -1)) {
      piVar2 = (int *)FUN_0c1245bc();
      return -*piVar2;
    }
    uStack_1c = 1;
    do {
      iVar3 = FUN_0c1101a4(iVar1,0x30a,&uStack_1c);
      if (iVar3 != -1) {
        if (iVar3 == 0) goto LAB_0c21bdb2;
        break;
      }
      piVar2 = (int *)FUN_0c1245bc();
    } while (*piVar2 == 4);
    piVar2 = (int *)FUN_0c1245bc();
    iVar3 = *piVar2;
    if (iVar3 == 0) {
LAB_0c21bdb2:
      while (iVar3 = FUN_0c10efdc(iVar1,8,1), iVar3 == -1) {
        piVar2 = (int *)FUN_0c1245bc();
        if (*piVar2 != 4) goto LAB_0c21be12;
      }
      if (iVar3 != 0) goto LAB_0c21be12;
    }
    else {
      do {
        if (2 < iVar1) {
          puVar4 = (undefined4 *)FUN_0c1245bc();
          uVar5 = *puVar4;
          iVar1 = FUN_0c0f9e48(iVar1);
          if (iVar1 != -1) {
            return -iVar3;
          }
          FUN_0c1245bc();
          puVar4 = (undefined4 *)FUN_0c1245bc();
          *puVar4 = uVar5;
          return -iVar3;
        }
        FUN_0c124180(0x2cb3dcc4,0x27f,0);
LAB_0c21be12:
        piVar2 = (int *)FUN_0c1245bc();
        iVar3 = *piVar2;
      } while (iVar3 != 0);
    }
  }
  return iVar1;
}


