// FUN_0c07738c @ 0xc07738c  (thumb)

int * FUN_0c07738c(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uStack_2c;
  int iStack_28;
  int *piStack_24;
  
  if (param_1 != (int *)0x0) {
    iVar6 = param_4 - param_2 >> 2;
    if (iVar6 < *(int *)(param_5 + 0xc)) {
      iVar6 = *(int *)(param_5 + 0xc) - iVar6;
    }
    else {
      iVar6 = 0;
    }
    if ((param_3 - param_2 < 1) ||
       (iVar4 = param_3 - param_2 >> 2,
       iVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,iVar4), iVar4 == iVar1)) {
      if (iVar6 != 0) {
        if (0x3fffffef < iVar6) {
          FUN_0c064b80();
        }
        if (iVar6 == 1) {
          piVar5 = &iStack_28;
          uStack_2c = CONCAT31(uStack_2c._1_3_,2);
        }
        else {
          uVar7 = iVar6 + 4U & 0xfffffffc;
          piVar5 = (int *)FUN_0c4916d8(uVar7 << 2);
          uStack_2c = uVar7 | 1;
          iStack_28 = iVar6;
          piStack_24 = piVar5;
        }
        piVar2 = piVar5;
        do {
          piVar3 = piVar2 + 1;
          *piVar2 = param_6;
          piVar2 = piVar3;
        } while (piVar5 + iVar6 != piVar3);
        piVar5[iVar6] = 0;
        piVar5 = piStack_24;
        if (-1 < (int)(uStack_2c << 0x1f)) {
          piVar5 = &iStack_28;
        }
        iVar4 = (**(code **)(*param_1 + 0x30))(param_1,piVar5,iVar6);
        if (iVar6 != iVar4) {
          FUN_0c076980(&uStack_2c);
          return (int *)0x0;
        }
        FUN_0c076980(&uStack_2c);
      }
      if ((param_4 - param_3 < 1) ||
         (iVar6 = param_4 - param_3 >> 2,
         iVar4 = (**(code **)(*param_1 + 0x30))(param_1,param_3,iVar6), iVar6 == iVar4)) {
        *(undefined4 *)(param_5 + 0xc) = 0;
        return param_1;
      }
    }
  }
  return (int *)0x0;
}


