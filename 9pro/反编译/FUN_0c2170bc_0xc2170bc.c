// FUN_0c2170bc @ 0xc2170bc  (thumb)

void FUN_0c2170bc(void)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if ((int)(uint)*puRam200cad7c <= iVar1) break;
    FUN_0c070790(*(undefined4 *)(iVar1 * 0x18 + *(int *)(puRam200cad7c + 2) + 0x10));
    iVar1 = iVar1 + 1;
  }
  FUN_0c070790();
  FUN_0c070790(puRam200cad7c);
  puRam200cad7c = (ushort *)0x0;
  return;
}


