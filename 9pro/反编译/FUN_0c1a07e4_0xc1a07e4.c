// FUN_0c1a07e4 @ 0xc1a07e4  (thumb)

void FUN_0c1a07e4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  FUN_0c06b0e8(6,0x2c6766af,0x2c6767cd,0x2c676692,param_2);
  uVar1 = refresh_cur_watchface();
  uVar2 = page_out(uVar1,0x15);
  uVar4 = FUN_0c187bc0();
  if (((int)(uint)(uVar2 < (uint)uVar4) <= -(int)((ulonglong)uVar4 >> 0x20)) &&
     (uVar4 = FUN_0c187ca0(), -(int)((ulonglong)uVar4 >> 0x20) < (int)(uint)(uVar2 < (uint)uVar4)))
  {
    uVar1 = refresh_cur_watchface();
    iVar3 = page_out(uVar1,0x14);
    *(bool *)(param_1 + 0x20) = iVar3 == 1;
    uVar1 = FUN_0c187bc0();
    FUN_0c06b0e8(6,0x2c676810,0x2c6767cd,uVar1,*(undefined1 *)(param_1 + 0x20));
    return;
  }
  set_measure_flag(param_1,0);
  FUN_0c06b0e8(4,0x2c6766cd,0x2c6767cd);
  return;
}


