// FUN_0c6b0ca6 @ 0xc6b0ca6  (thumb)

undefined4
FUN_0c6b0ca6(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,byte param_8,undefined4 param_9,
            undefined4 param_10)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    uVar4 = 1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x48);
    uVar1 = *(uint *)(param_1 + 0x4c);
    if ((uVar1 < param_4 || param_4 - uVar1 < (uint)(uVar3 <= param_3)) &&
       (uVar1 = uVar1 + (0xfffffcdf < uVar3),
       uVar1 < param_4 || param_4 - uVar1 < (uint)(uVar3 + 800 <= param_3))) {
      *(undefined4 *)(param_1 + 0x220) = param_2;
      *(uint *)(param_1 + 0x224) = param_3;
      *(undefined4 *)(param_1 + 0x228) = unaff_r7;
      *(undefined4 *)(param_1 + 0x22c) = in_lr;
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x14c) = 0;
      *(undefined4 *)(param_1 + 0x1e8) = 0;
      *(undefined4 *)(param_1 + 0x1ec) = 0;
      uVar1 = *(uint *)(param_1 + 0x1d8);
      *(undefined4 *)(param_1 + 0x230) = param_5;
      iVar2 = *(int *)(param_1 + 0x1dc) + (uint)(0xfffffffe < uVar1);
      *(uint *)(param_1 + 0x48) = param_3;
      *(uint *)(param_1 + 0x4c) = param_4;
      *(uint *)(param_1 + 0x1d8) = uVar1 + 1;
      *(int *)(param_1 + 0x1dc) = iVar2;
      if ((param_8 & 0xfd) == 1) {
        uVar4 = 0x40800000;
      }
      else {
        if (param_8 != 2) {
          param_6 = 0;
        }
        uVar4 = 0x41f00000;
        param_7 = param_6;
      }
      *(undefined4 *)(param_1 + 0x238) = uVar4;
      *(undefined4 *)(param_1 + 0x234) = param_7;
      *(undefined4 *)(param_1 + 0x23c) = param_9;
      *(uint *)(param_1 + 0x20) = param_3;
      *(uint *)(param_1 + 0x24) = param_4;
      *(undefined4 *)(param_1 + 0x240) = param_10;
      uVar3 = *(int *)(param_1 + 0x1c) + (uint)(0xfffffc17 < *(uint *)(param_1 + 0x18));
      if ((param_4 < uVar3 || uVar3 - param_4 < (uint)(param_3 <= *(uint *)(param_1 + 0x18) + 1000))
         || (uVar1 == 0 && iVar2 == 0)) {
        *(undefined1 *)(param_1 + 0x1c0) = 0;
        *(undefined4 *)(param_1 + 0x1f0) = 0;
        *(undefined4 *)(param_1 + 500) = 0;
        uVar3 = *(uint *)(param_1 + 0x1f8);
        *(uint *)(param_1 + 0x1f8) = uVar3 + 1;
        *(uint *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x1fc) + (uint)(0xfffffffe < uVar3);
        if (uVar1 == 0 && iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x1bc) = 0x477fff00;
          *(undefined4 *)(param_1 + 0x1cc) = 0x477fff00;
          *(undefined4 *)(param_1 + 0x1d4) = 0x477fff00;
          *(undefined4 *)(param_1 + 0x1b8) = 0xc69c4000;
          *(undefined4 *)(param_1 + 0x1c8) = 0xc69c4000;
          *(undefined4 *)(param_1 + 0x1d0) = 0xc69c4000;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1c0) = 1;
        uVar1 = *(uint *)(param_1 + 0x1f0);
        *(uint *)(param_1 + 0x1f0) = uVar1 + 1;
        *(uint *)(param_1 + 500) = *(int *)(param_1 + 500) + (uint)(0xfffffffe < uVar1);
        *(undefined4 *)(param_1 + 0x1f8) = 0;
        *(undefined4 *)(param_1 + 0x1fc) = 0;
      }
      *(uint *)(param_1 + 0x40) = param_3;
      *(uint *)(param_1 + 0x44) = param_4;
      FUN_0c6b04c0(param_1);
      uVar4 = 0;
      *(undefined1 *)(param_1 + 0x1c1) = 0;
    }
    else {
      uVar4 = 0x27;
    }
  }
  return uVar4;
}


