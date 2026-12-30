// FUN_0c5580dc @ 0xc5580dc  (thumb)

undefined4 FUN_0c5580dc(void)

{
  int iVar1;
  int in_r3;
  int aiStack_18 [3];
  undefined4 uStack_c;
  
  uStack_c = *(undefined4 *)(in_r3 + 0x689a4b08);
  readjust_scroll(aiStack_18,0xc);
  iVar1 = FUN_0c31afe0(0x2cbd5450,0);
  if (-1 < aiStack_18[0] << 0xe) {
    FUN_0c130d20(6,0x2cbd58ec,0x2cbd4ddc,0x2cd36934);
    return 0;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      return 0;
    }
    if (-1 < aiStack_18[0] << 0xd) {
      return 0;
    }
    FUN_0c130d20(6,0x2cbd58d8,0x2cbd4ddc,0x2cd36934);
  }
  return 1;
}


