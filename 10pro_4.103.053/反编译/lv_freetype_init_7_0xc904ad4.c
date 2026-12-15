// lv_freetype_init_7 @ 0xc904ad4  (thumb)

void lv_freetype_init_7(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  puVar1 = (undefined4 *)func_0x0c596d40(*(undefined4 *)(param_1 + 0xc));
  func_0x0c595e00(&uStack_28,0,0x18);
  uStack_28 = *puVar1;
  uStack_24 = 4;
  iVar2 = FUN_0ca28754(&uStack_28,1,0);
  if ((-1 < iVar2) && (iStack_20 << 0x1d < 0)) {
    func_0x0c596ac0(param_1);
    return;
  }
  return;
}


