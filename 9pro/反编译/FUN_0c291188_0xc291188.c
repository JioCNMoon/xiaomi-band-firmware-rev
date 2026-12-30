// FUN_0c291188 @ 0xc291188  (thumb)

void FUN_0c291188(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r6;
  
  if (param_3 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5b86);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x84);
    if (unaff_r6 == 4) {
      uVar3 = uVar3 + 1;
      if (*(uint *)(param_3 + 0xc) <= uVar3) {
        uVar3 = *(uint *)(param_3 + 0xc) - 1;
      }
    }
    else if ((unaff_r6 == 8) && (uVar3 != 0)) {
      uVar3 = uVar3 - 1;
    }
    *(uint *)(unaff_r4 + 0x84) = uVar3;
    uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar3 * 4);
    *(undefined4 *)(unaff_r4 + 0x9c) = uVar2;
    uVar1 = uRam200cea30;
    *(undefined4 *)(iRam200cea38 + 0x5c) = uVar2;
    FUN_0c3d532c(uVar1,unaff_r4 + 0x8c);
    FUN_0c28ea10();
  }
  return;
}


