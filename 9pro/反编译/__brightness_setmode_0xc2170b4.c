// __brightness_setmode @ 0xc2170b4  (thumb)

void __brightness_setmode(void)

{
  uint uVar1;
  uint extraout_r1;
  int iVar2;
  uint unaff_r5;
  
  uVar1 = unaff_r5 >> 0x10;
  iVar2 = 0;
  while( true ) {
    if ((int)(uint)*puRam200cad7c <= iVar2) break;
    func_0x0c070790(*(undefined4 *)(iVar2 * 0x18 + *(int *)(puRam200cad7c + 2) + 0x10),uVar1);
    iVar2 = iVar2 + 1;
    uVar1 = extraout_r1;
  }
  func_0x0c070790(*(int *)(puRam200cad7c + 2),uVar1);
  func_0x0c070790(puRam200cad7c);
  puRam200cad7c = (ushort *)0x0;
  return;
}


