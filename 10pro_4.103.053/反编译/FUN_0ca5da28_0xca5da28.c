// FUN_0ca5da28 @ 0xca5da28  (thumb)

undefined4 FUN_0ca5da28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  if (**(uint **)(unaff_r7 + 0x28) < 4) {
    FUN_0ca0f3b8(uVar2);
    puVar1 = (undefined4 *)FUN_0ca40254();
    unaff_r4 = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    *unaff_r5 = param_3;
    **(undefined4 **)(unaff_r7 + 0x28) = 4;
    FUN_0ca0f3b8(uVar2);
  }
  return unaff_r4;
}


