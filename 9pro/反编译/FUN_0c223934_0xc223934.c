//  @ 0xc223934  (thumb)

void FUN_0c223934(void)

{
  int iVar1;
  
  if (((puRam200cb52c != (undefined4 *)0x0) && (sRam200a3956 != 0)) &&
     (iVar1 = backOut(), iVar1 != 0)) {
    if (sRam200a3956 < 0xb) {
      sRam200a3956 = 0;
    }
    else {
      sRam200a3956 = sRam200a3956 + -10;
    }
    if (cRam200cb06c == '\x02') {
      func_0x0c3b481a(*puRam200cb52c);
    }
    func_0x0c06b0e8(6,0x2c69cedf,0x2c69ecb0,0x2c69e0f7,(int)sRam200a3956);
    func_0x0c228050(7,(undefined1)sRam200a3956);
  }
  return;
}


