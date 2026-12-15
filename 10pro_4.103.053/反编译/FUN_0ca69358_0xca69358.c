// FUN_0ca69358 @ 0xca69358  (thumb)

int * FUN_0ca69358(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  int *piVar6;
  int *unaff_r5;
  byte in_r12;
  undefined4 uVar7;
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    FUN_0ca3dfe4(0x2ccff4e8,0x3f);
LAB_0ca693c4:
    *(undefined4 *)(iVar5 + 0x34) = unaff_r4;
LAB_0ca693b4:
    *unaff_r5 = 0;
    piVar2 = param_4;
  }
  else {
    in_r12 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      in_r12 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    unaff_r5 = *(int **)(iVar5 + 0x30);
    piVar2 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      piVar6 = (int *)0x0;
      do {
        param_4 = piVar2;
        if (param_4[1] == param_2) {
          if (piVar6 == (int *)0x0) {
            iVar4 = *unaff_r5;
            *(int *)(iVar5 + 0x30) = iVar4;
            unaff_r4 = 0;
            if (iVar4 != 0) goto LAB_0ca693b4;
            goto LAB_0ca693c4;
          }
          piVar3 = (int *)*piVar6;
          piVar2 = param_4;
          if (piVar3 != (int *)0x0) {
            if (piVar3 == *(int **)(iVar5 + 0x34)) {
              *(int **)(iVar5 + 0x34) = piVar6;
              iVar5 = 0;
            }
            else {
              iVar5 = *piVar3;
            }
            *piVar6 = iVar5;
            *piVar3 = 0;
          }
          break;
        }
        piVar2 = (int *)*param_4;
        piVar6 = param_4;
      } while (piVar2 != (int *)0x0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)in_r12);
  }
  return piVar2;
}


