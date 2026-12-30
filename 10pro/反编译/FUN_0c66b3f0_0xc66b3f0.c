// FUN_0c66b3f0 @ 0xc66b3f0  (thumb)

void FUN_0c66b3f0(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff) & 0xffffU | (uint)uRam200e0aa0;
  uRam200e0aa0 = (ushort)uVar1;
  if ((uRam200e0aa2 == uVar1) && (pcRam200e0a9c != (code *)0x0)) {
    (*pcRam200e0a9c)();
    pcRam200e0a9c = (code *)0x0;
    return;
  }
  return;
}


