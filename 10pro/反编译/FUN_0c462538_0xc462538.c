// FUN_0c462538 @ 0xc462538  (thumb)

void FUN_0c462538(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r7;
  
  if (param_4 != 0) {
    param_2 = (undefined4 *)*param_2;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = *param_2;
      param_2 = (undefined4 *)param_2[1];
      FUN_0c12bd34(uVar1,unaff_r7 + 4,10);
    }
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(unaff_r7 + 0x14) = param_2;
    *(int *)(unaff_r7 + 0x18) = unaff_r7 + 4;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    if (param_3 == 0x48) {
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      uVar1 = FUN_0c131664(0);
      FUN_0c131664(0);
    }
    FUN_0c9e44d8(param_3,6,uVar1,0);
  }
  return;
}


