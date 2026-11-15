// load_app_info @ 0xc116bd8  (thumb)

void load_app_info(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff) & 0xffffU | (uint)uRam200a1960;
  uRam200a1960 = (ushort)uVar1;
  if ((uRam200a1962 == uVar1) && (pcRam200a195c != (code *)0x0)) {
    (*pcRam200a195c)();
    pcRam200a195c = (code *)0x0;
  }
  return;
}


