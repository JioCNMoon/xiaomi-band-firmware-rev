// FUN_0ca1c25c @ 0xca1c25c  (thumb)

int FUN_0ca1c25c(int *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int in_r12;
  uint uVar9;
  
  uVar7 = param_2[8];
  iVar1 = param_2[1];
  uVar2 = param_2[2];
  if ((int)(uint)((param_3 - iVar1) + param_4 < uVar2) <=
      (int)(in_r12 * 2 + (uint)CARRY4(param_3 - iVar1,param_4))) {
    uVar4 = (uVar2 - param_3) + iVar1;
    uVar9 = uVar7 & 3;
    if (uVar2 <= uVar4) {
      if ((uVar9 == 1) || (uVar9 == 0)) {
        FUN_0ca57f88();
      }
      FUN_0ca0f3b8(uVar7 & 0xfffffffc);
      if (param_1 != (int *)0x0) {
        param_1 = param_1 + 0x23;
      }
      if (param_1 == (int *)0x0) {
        return 0;
      }
      if (param_2 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        piVar8 = param_1 + 3;
        iVar1 = FUN_0ca42594(piVar8);
        if (-1 < iVar1) {
          piVar5 = (int *)*param_1;
          if (piVar5 != (int *)0x0) {
            iVar3 = *piVar5;
            if (param_2 == piVar5) {
              *param_1 = iVar3;
              if (iVar3 == 0) {
                param_1[1] = 0;
              }
            }
            else {
              do {
                piVar6 = piVar5;
                piVar5 = (int *)*piVar6;
                if (piVar5 == (int *)0x0) goto LAB_0ca54f44;
              } while (param_2 != piVar5);
              if (piVar5 == (int *)param_1[1]) {
                iVar3 = 0;
              }
              else {
                iVar3 = *piVar5;
              }
              if (piVar5 == (int *)param_1[1]) {
                param_1[1] = (int)piVar6;
              }
              *piVar6 = iVar3;
            }
            *piVar5 = 0;
            param_1[2] = param_1[2] + -1;
            FUN_0ca42720(piVar8);
            FUN_0ca57f88(piVar5);
            return iVar1;
          }
LAB_0ca54f44:
          FUN_0ca42720(piVar8);
          iVar1 = -2;
        }
      }
      return iVar1;
    }
    if ((uVar9 == 1) || (uVar9 == 0)) {
      in_r12 = norflash_calib_magic_word_valid_3(iVar1,uVar4);
      iVar1 = param_2[1];
    }
    if (iVar1 == in_r12) {
      param_2[2] = uVar4;
      return 0;
    }
    FUN_0ca3dfe4(0x2ccf8c40,200,0);
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf8c08,0x2ce26810);
  return -0x26;
}


