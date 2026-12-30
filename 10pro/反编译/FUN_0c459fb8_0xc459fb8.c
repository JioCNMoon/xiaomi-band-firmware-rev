// FUN_0c459fb8 @ 0xc459fb8  (thumb)

undefined4 FUN_0c459fb8(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  iVar1 = iRam201108e8;
  if (iRam201108e8 == 0) {
    FUN_0c130d20(3,0x2cb9aa2c,0x2cb9886c,0x2cd206a4);
    uVar3 = 0;
  }
  else {
    FUN_0c130bd8(0x201103b0,0x2cb76fc8,0x80);
    puVar2 = (undefined1 *)(iVar1 + 0x37);
    do {
      uStack_24 = 0;
      uStack_22 = 0;
      puVar2 = puVar2 + 1;
      FUN_0c12a8bc(&uStack_24,3,0x2cc1736c,*puVar2);
      cz0J(0x201103b0,&uStack_24);
    } while (puVar2 != (undefined1 *)(iVar1 + 0x47));
    uVar3 = 0x201103b0;
  }
  return uVar3;
}


