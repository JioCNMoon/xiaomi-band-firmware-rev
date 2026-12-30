// FUN_0c6b5bd0 @ 0xc6b5bd0  (thumb)

undefined4 FUN_0c6b5bd0(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  byte in_stack_00000040;
  
  iVar2 = (int)cRam2cd5489c;
  uStack00000004 = (uint)*(byte *)(param_1 + 0x19);
  uStack00000000 = 0x2ccd14f0;
  uStack00000008 = (uint)in_stack_00000040;
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd17af,iVar2);
  if (in_stack_00000040 == 0) {
    if (*(char *)(unaff_r4 + 0x19) == '\0') {
      return 0;
    }
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x1a);
    *(byte *)(unaff_r4 + 0x19) = in_stack_00000040;
    uStack00000000 = 0x2ccd14f0;
    FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar2);
    if ((*(char *)(unaff_r4 + 0x1a) != '\0') || (*(char *)(unaff_r4 + 0x14) != '\x01'))
    goto LAB_0c6b5c96;
    (**(code **)(unaff_r4 + 0x24))(1);
    *(undefined1 *)(unaff_r4 + 0x1a) = 1;
    uStack00000008 = *(uint *)(unaff_r4 + 0x48);
    uVar1 = 0x2ccd182c;
  }
  else {
    if (*(char *)(unaff_r4 + 0x19) != '\0') {
      return 0;
    }
    *(undefined1 *)(unaff_r4 + 0x19) = 1;
    uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x1a);
    *(undefined4 *)(unaff_r4 + 0x50) = unaff_r10;
    *(undefined4 *)(unaff_r4 + 0x54) = unaff_r11;
    uStack00000000 = 0x2ccd14f0;
    FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar2);
    if (*(char *)(unaff_r4 + 0x1a) == '\0') goto LAB_0c6b5c96;
    (**(code **)(unaff_r4 + 0x24))(2);
    *(undefined1 *)(unaff_r4 + 0x1a) = 0;
    uStack00000008 = *(uint *)(unaff_r4 + 0x48);
    uVar1 = 0x2ccd17e1;
  }
  uStack00000000 = 0x2ccd14f0;
  FUN_0c36f218(4,0x2ccd14f0,uVar1,iVar2);
LAB_0c6b5c96:
  uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x1a);
  uStack00000000 = 0x2ccd14f0;
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar2);
  return 0;
}


