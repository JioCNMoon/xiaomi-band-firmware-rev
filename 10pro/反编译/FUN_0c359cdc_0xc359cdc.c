// FUN_0c359cdc @ 0xc359cdc  (thumb)

void FUN_0c359cdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined4 uVar3;
  undefined4 *unaff_r11;
  undefined4 in_r12;
  undefined4 in_lr;
  
  **(undefined4 **)(unaff_r7 + 0x10) = param_2;
  **(undefined4 **)(unaff_r7 + 0x1c) = in_lr;
  **(undefined4 **)(unaff_r7 + 0x14) = in_r12;
  **(undefined4 **)(unaff_r7 + 0x20) = param_4;
  if (cRam2010904c == '\0') {
    uRam201090c8 = *(undefined2 *)(unaff_r6 + 0x52);
  }
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r4 + 0x1c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar2;
  *unaff_r11 = *unaff_r9;
  *unaff_r9 = *(undefined4 *)(unaff_r7 + 0x24);
  iVar1 = FUN_0c35866c();
  uVar2 = uRam200cc4d0;
  if (iVar1 != 0) {
    uVar3 = **(undefined4 **)(unaff_r7 + 0x18);
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x40));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x3c));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x38));
    FUN_0c130d20(6,0x2cb6ff64,uVar3,uVar2);
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    if (*(char *)(unaff_r4 + 0x34) == '\x01') {
      iVar1 = *unaff_r5;
      if (iVar1 < 60000) {
        uRam20109171 = 3;
      }
      else if (iVar1 < 480000) {
        uRam20109171 = 2;
      }
      else if (iVar1 < 0x3a9800) {
        uRam20109171 = 1;
      }
      else {
        uRam20109171 = 0;
      }
      pressure_emoji(uRam20109171,3);
    }
    else {
      FUN_0c359018(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 8));
    }
  }
  *(char *)(unaff_r4 + 0x34) = (*(char *)(unaff_r4 + 0x34) == '\x01') << 1;
  return;
}


