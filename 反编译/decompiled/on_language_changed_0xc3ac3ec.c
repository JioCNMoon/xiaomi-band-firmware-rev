/* on_language_changed @ 0xc3ac3ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 on_language_changed(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  
  uVar2 = _DAT_0c3ac438;
  uVar1 = _DAT_0c3ac434;
  if (-1 < param_1) {
    *unaff_r4 = 0xffffffff;
    *(undefined1 *)(unaff_r4 + 1) = 1;
    func_0x0c130d74(6,uVar2,uVar1);
    return 1;
  }
  puVar3 = (undefined4 *)func_0x0c124610();
  func_0x0c130d74(3,uRam0c3ac43c,_DAT_0c3ac434,*puVar3);
  return 0;
}

