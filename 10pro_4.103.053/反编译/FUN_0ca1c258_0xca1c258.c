// FUN_0ca1c258 @ 0xca1c258  (thumb)

int FUN_0ca1c258(int *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = 0;
  uVar6 = param_2[8];
  iVar1 = param_2[1];
  uVar2 = param_2[2];
  if (((param_3 - iVar1) + param_4 < uVar2) <= CARRY4(param_3 - iVar1,param_4)) {
    uVar3 = (uVar2 - param_3) + iVar1;
    uVar9 = uVar6 & 3;
    if (uVar2 <= uVar3) {
      if ((uVar9 == 1) || (uVar9 == 0)) {
        FUN_0ca57f88();
      }
      FUN_0ca0f3b8(uVar6 & 0xfffffffc);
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
        piVar7 = param_1 + 3;
        iVar1 = FUN_0ca42594(piVar7);
        if (-1 < iVar1) {
          piVar4 = (int *)*param_1;
          if (piVar4 != (int *)0x0) {
            iVar8 = *piVar4;
            if (param_2 == piVar4) {
              *param_1 = iVar8;
              if (iVar8 == 0) {
                param_1[1] = 0;
              }
            }
            else {
              do {
                piVar5 = piVar4;
                piVar4 = (int *)*piVar5;
                if (piVar4 == (int *)0x0) goto LAB_0ca54f44;
              } while (param_2 != piVar4);
              if (piVar4 == (int *)param_1[1]) {
                iVar8 = 0;
              }
              else {
                iVar8 = *piVar4;
              }
              if (piVar4 == (int *)param_1[1]) {
                param_1[1] = (int)piVar5;
              }
              *piVar5 = iVar8;
            }
            *piVar4 = 0;
            param_1[2] = param_1[2] + -1;
            FUN_0ca42720(piVar7);
            FUN_0ca57f88(piVar4);
            return iVar1;
          }
LAB_0ca54f44:
          FUN_0ca42720(piVar7);
          iVar1 = -2;
        }
      }
      return iVar1;
    }
    if ((uVar9 == 1) || (uVar9 == 0)) {
      iVar8 = norflash_calib_magic_word_valid_3(iVar1,uVar3);
      iVar1 = param_2[1];
    }
    if (iVar1 == iVar8) {
      param_2[2] = uVar3;
      return 0;
    }
    FUN_0ca3dfe4(0x2ccf8c40,200,0);
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf8c08,0x2ce26810);
  return -0x26;
}


