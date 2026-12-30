// FUN_0c53ca60 @ 0xc53ca60  (thumb)

void FUN_0c53ca60(void)

{
  int iVar1;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar1 = func_0x0c4c8310();
  uRam20119ba4 = 0;
  uRam20119bb0 = *(undefined4 *)(iVar1 + 4);
  uStack_4c = 0;
  uRam20119ba8 = 0;
  uStack_48 = 0x20119ba4;
  FUN_0c981584(0x20001,&uStack_4c,1);
  if (iRam20119b68 != 0) {
    FUN_0c99d07c();
  }
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_40 = 0x20004;
  (*pcRam200eb6e0)(auStack_44);
  return;
}


