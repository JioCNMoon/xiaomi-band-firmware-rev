// FUN_0c5fc140 @ 0xc5fc140  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c91483e) */
/* WARNING: Removing unreachable block (ram,0x0c91484e) */
/* WARNING: Removing unreachable block (ram,0x0c914852) */
/* WARNING: Removing unreachable block (ram,0x0c91485a) */

undefined4 FUN_0c5fc140(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  *param_1 = 0x1000101;
  *(undefined4 *)((int)param_1 + 5) = 0x4ec01e0;
  *(undefined4 *)((int)param_1 + 9) = 0x34802d0;
  param_1[4] = 0;
  *(undefined2 *)((int)param_1 + 0xd) = 0x101;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined4 *)((int)param_1 + 0x13) = 0;
  iVar1 = FUN_0c65f4d0(0x2cc45b40);
  FUN_0ca4ef40(6,0,0x2cc45b50,0x2cc454b0,0x2cdc4ba8,0x2cc45b40,iVar1,4);
  if (iVar1 == 4) {
    uStack_2c = uRam2cdc4bc4;
    iVar1 = FUN_0c65f300(0x2cc45b40,0,&uStack_2c,4);
    if (iVar1 == 0) {
      *param_1 = uStack_2c;
    }
  }
  iVar1 = FUN_0c65f4d0(0x2cc45b78);
  FUN_0ca4ef40(6,0,0x2cc45b50,0x2cc454b0,0x2cdc4ba8,0x2cc45b78,iVar1,0xc);
  if (iVar1 == 0xc) {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar1 = FUN_0c65f300(0x2cc45b78,0,&uStack_2c,0xc);
    if (iVar1 == 0) {
      *(undefined2 *)((int)param_1 + 9) = (undefined2)uStack_24;
      *(undefined2 *)((int)param_1 + 0xb) = uStack_24._2_2_;
      *(undefined2 *)((int)param_1 + 5) = uStack_2c._2_2_;
      *(undefined2 *)((int)param_1 + 7) = (undefined2)uStack_28;
      *(undefined1 *)(param_1 + 1) = (undefined1)uStack_2c;
      *(undefined1 *)((int)param_1 + 0xd) = uStack_28._2_1_;
    }
  }
  iVar1 = FUN_0c65f4d0(0x2cc45b88);
  FUN_0ca4ef40(6,0,0x2cc45b50,0x2cc454b0,0x2cdc4ba8,0x2cc45b88,iVar1,2);
  if (iVar1 == 2) {
    uStack_2c = uStack_2c & 0xffff0000;
    iVar1 = FUN_0c65f300(0x2cc45b88,0,&uStack_2c,2);
    if (iVar1 == 0) {
      *(undefined2 *)((int)param_1 + 0xe) = (undefined2)uStack_2c;
    }
  }
  iVar1 = FUN_0c5fab48(param_1,0x17);
  if (iVar1 != 0) {
    FUN_0c65f510(0x2cc45b40);
    FUN_0c65f510(0x2cc45b78);
    FUN_0ca4584c(0x200eb85c);
    FUN_0c913ed4(0x2cc580e4,0x2cc45b88);
    FUN_0ca458a8(0x200eb85c);
    iVar1 = FUN_0c91398c(0x2cc580e4);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07c88);
    }
    else {
      FUN_0ca4584c();
      uVar2 = FUN_0c33a100(&stack0xffffffe4,0x2cc580e4,6);
      if (uVar2 == 0) {
        *(undefined1 *)(iVar1 + 0x1c) = 0;
      }
      else {
        uStack_28 = 0x2cc580e4;
        uStack_24 = 6;
        uStack_2c = uVar2;
        FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08);
      }
      FUN_0ca458a8(iVar1);
    }
    return 0xffffffff;
  }
  return 0;
}


