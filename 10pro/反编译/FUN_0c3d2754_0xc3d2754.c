// FUN_0c3d2754 @ 0xc3d2754  (thumb)

void FUN_0c3d2754(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  undefined4 uStack00000000;
  uint uStack00000004;
  
  uVar1 = *(ushort *)(param_3 + 10);
  uStack00000004 = (uint)uVar1;
  uStack00000000 = *param_4;
  if (in_ZR == '\0') {
    *(ushort *)(param_1 + 0xb4) = uVar1;
    *(int *)(param_1 + 0x40) = unaff_r4;
    FUN_0c130d20(6,0x2cb7e324,0x2cb7e208);
    if (unaff_r4 == 3) {
      *(undefined1 *)(unaff_r5 + 0x51) = 0;
    }
  }
  else {
    *(int *)(param_1 + 0x40) = unaff_r4;
    *(ushort *)(param_1 + 0xb4) = uVar1;
    *(undefined1 *)(unaff_r5 + 0x52) = 1;
    FUN_0c130d20(6,0x2cb7e324,0x2cb7e208);
  }
  FUN_0c3d2560();
  return;
}


