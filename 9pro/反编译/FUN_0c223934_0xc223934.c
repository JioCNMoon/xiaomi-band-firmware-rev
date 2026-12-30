// FUN_0c223934 @ 0xc223934  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c223934(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _FUN_0c223990;
  if (((*_FUN_0c223990 != 0) && (sRam200a3956 != 0)) && (iVar2 = backOut(), iVar2 != 0)) {
    if (sRam200a3956 < 0xb) {
      sRam200a3956 = 0;
    }
    else {
      sRam200a3956 = sRam200a3956 + -10;
    }
    if (cRam200cb06c == '\x02') {
      shadow_ofs_y(*(undefined4 *)*piVar1);
    }
    FUN_0c06b0e8(6,0x2c69cedf,0x2c69ecb0,0x2c69e0f7,(int)sRam200a3956);
    FUN_0c228050(7,(undefined1)sRam200a3956);
  }
  return;
}


