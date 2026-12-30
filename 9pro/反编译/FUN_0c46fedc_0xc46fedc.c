// FUN_0c46fedc @ 0xc46fedc  (thumb)

void FUN_0c46fedc(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint unaff_r6;
  uint *unaff_r8;
  uint uVar2;
  
  if (param_1 != (uint *)0x0) {
    unaff_r8 = param_1;
    for (unaff_r6 = 0; unaff_r6 < *param_1; unaff_r6 = unaff_r6 + 1) {
LAB_0c46ff04:
      unaff_r8 = unaff_r8 + 1;
      uVar1 = *unaff_r8;
      while (uVar1 != 0) {
        uVar2 = *(uint *)(uVar1 + 0x10);
        FUN_0c070790(*(undefined4 *)(uVar1 + 4));
        FUN_0c070790(uVar1);
        uVar1 = uVar2;
      }
    }
    FUN_0c070790(param_1);
    return;
  }
  FUN_0c064b8a(0x2c74b4c9,0x7e,0,param_4,param_4);
  goto LAB_0c46ff04;
}


