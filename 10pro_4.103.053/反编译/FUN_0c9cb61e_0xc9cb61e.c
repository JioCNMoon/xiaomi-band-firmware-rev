// FUN_0c9cb61e @ 0xc9cb61e  (thumb)

undefined4 * FUN_0c9cb61e(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte abStack_14 [8];
  
  puVar4 = (undefined4 *)FUN_0ca57fd4(4);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0ca45554(abStack_14);
    abStack_14[0] = abStack_14[0] & 0xf3 | 8;
    uVar1 = FUN_0ca58054(0x1c);
    *puVar4 = uVar1;
    iVar2 = FUN_0ca457f4(uVar1,abStack_14);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d16c,iVar2,*puVar3);
    }
    return puVar4;
  }
  return (undefined4 *)0x0;
}


