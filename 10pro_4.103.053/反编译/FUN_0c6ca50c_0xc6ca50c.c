// FUN_0c6ca50c @ 0xc6ca50c  (thumb)

uint FUN_0c6ca50c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = func_0x0c596478();
  if (iVar1 == 0) {
    uVar7 = 0;
  }
  else if (param_3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    iVar5 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar5);
      if ((iVar2 != 0) && (iVar3 = func_0x0c597230(), iVar3 != 0)) {
        iVar6 = 0;
        do {
          piVar4 = (int *)func_0x0c596d28(iVar2,iVar6);
          iVar6 = iVar6 + 1;
          if ((piVar4 != (int *)0x0) && (*piVar4 == 0xc6c9979)) {
            if ((short)piVar4[1] != 0) {
              *(short *)(param_2 + uVar7 * 2) = (short)piVar4[1];
              uVar7 = uVar7 + 1;
            }
            break;
          }
        } while (iVar3 != iVar6);
      }
      iVar5 = iVar5 + 1;
    } while ((iVar1 != iVar5) && (uVar7 < param_3));
  }
  return uVar7;
}


