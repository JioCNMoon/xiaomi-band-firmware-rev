// show_has_value_view @ 0xc1a0254  (thumb)

void show_has_value_view(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  FUN_0c06b0e8(6,0x2c6766af,0x2c676671,0x2c676692,param_2);
  uVar1 = refresh_cur_watchface();
  uVar2 = page_out(uVar1,0x13);
  uVar4 = FUN_0c187bc0();
  if (((int)(uint)(uVar2 < (uint)uVar4) <= -(int)((ulonglong)uVar4 >> 0x20)) &&
     (uVar4 = FUN_0c187ca0(), -(int)((ulonglong)uVar4 >> 0x20) < (int)(uint)(uVar2 < (uint)uVar4)))
  {
    uVar1 = refresh_cur_watchface();
    iVar3 = page_out(uVar1,0x12);
    *(bool *)(param_1 + 0x2c) = iVar3 == 1;
    FUN_0c06b0e8(6,0x2c6766be,0x2c676671);
    return;
  }
  FUN_0c06b0e8(4,0x2c6766cd,0x2c676671);
  FUN_0c1a0204(param_1,0);
  return;
}


