// FUN_0c5399dc @ 0xc5399dc  (thumb)

void FUN_0c5399dc(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c8790(uRam20119b3c);
  *param_4 = iVar1;
  iVar1 = func_0x0c4c9448(uRam20119b3c,0,0x30);
  *param_4 = *param_4 + iVar1;
  iVar1 = func_0x0c4c79a8(uRam20119b3c);
  param_4[1] = iVar1;
  iVar1 = func_0x0c4c9448(uRam20119b3c,0,0x30);
  param_4[1] = param_4[1] + iVar1;
  if (iRam20119b44 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700,0x2cbccc14);
  }
  else {
    iVar1 = FUN_0c9d6b50(iRam20119b44,param_1,param_3);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0x14) == 0) {
LAB_0c539a92:
        if (iRam20119b44 == 0) goto LAB_0c539b2c;
LAB_0c539a98:
        FUN_0c9d6b7c(iRam20119b44,param_1,param_3);
      }
      else {
        uVar2 = *(uint *)(iRam20119b4c + 8);
        if (*(uint *)(iVar1 + 0x14) <= uVar2) {
          FUN_0c130d20(3,0x2cbccc84,0x2cbcc0bc,0x2cd2f6ec);
          goto LAB_0c539a92;
        }
        iVar1 = *(int *)(iVar1 + 0x18);
        if (iVar1 != 0) {
          *param_4 = *param_4 + (*(int *)(iVar1 + uVar2 * 8) * 0xaf >> 8);
          param_4[1] = param_4[1] + (*(int *)(iVar1 + uVar2 * 8 + 4) * 0xaf >> 8);
          if (iRam20119b44 != 0) {
            FUN_0c9d6b7c(iRam20119b44,param_1,param_3);
            return;
          }
          goto LAB_0c539b02;
        }
        FUN_0c130d20(3,0x2cbcccac,0x2cbcc0bc,0x2cd2f6ec);
        if (iRam20119b44 != 0) goto LAB_0c539a98;
LAB_0c539b2c:
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
      }
      if (iRam20119b44 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700,0x2cbccc14);
      }
      else {
        iVar1 = FUN_0c9d6b50(iRam20119b44,param_1,param_2);
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 8) == param_3) {
            *param_4 = *param_4 + (*(short *)(iVar1 + 0xc) * 0xaf >> 8);
            param_4[1] = param_4[1] + (*(short *)(iVar1 + 0xe) * 0xaf >> 8);
          }
          if (iRam20119b44 != 0) {
            FUN_0c9d6b7c(iRam20119b44,param_1,param_2);
            return;
          }
LAB_0c539b02:
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
          return;
        }
      }
      uVar3 = 0x2cb521b0;
      goto LAB_0c539b50;
    }
  }
  uVar3 = 0x2cbccc7c;
LAB_0c539b50:
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6ec,uVar3);
  return;
}


