// FUN_0c3d28a8 @ 0xc3d28a8  (thumb)

void FUN_0c3d28a8(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r8;
  
  if (unaff_r5[1] == *unaff_r5) {
    puVar2 = *(undefined4 **)(unaff_r4 + 0x50);
    if (unaff_r8 == 0) {
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      uVar1 = 0x2c751aa7;
    }
    else {
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      uVar1 = 0x2c751a9a;
    }
    FUN_0c3eac90(*puVar2,uVar1);
  }
  return;
}


