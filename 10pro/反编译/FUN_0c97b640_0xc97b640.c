// FUN_0c97b640 @ 0xc97b640  (thumb)

undefined4 FUN_0c97b640(int param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  int iVar1;
  undefined4 unaff_r11;
  
  if (0 < param_3) {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    do {
      param_1 = param_1 + 1;
      if (((*(int *)(iVar1 + 4) == 0) && (*(int *)(iVar1 + 8) == 0)) && (*(int *)(iVar1 + 0xc) == 0)
         ) {
        (**(code **)(unaff_r4 + 0x48))(iVar1 + 0x20,*(undefined4 *)(unaff_r7 + 0x2c));
        *(undefined4 *)(iVar1 + 4) = unaff_r8;
        *(undefined4 *)(iVar1 + 8) = unaff_r6;
        *(undefined4 *)(iVar1 + 0xc) = unaff_r11;
        *(undefined1 *)(iVar1 + 0x10) = unaff_r9;
        return 0;
      }
      iVar1 = iVar1 + 0x48;
    } while (param_1 != param_3);
  }
  FUN_0c130d20(3,0x2cca8e30,0x2cdb91b8);
  return 0xffffffff;
}


