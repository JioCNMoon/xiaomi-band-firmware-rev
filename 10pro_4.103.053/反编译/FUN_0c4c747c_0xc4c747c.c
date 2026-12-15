// FUN_0c4c747c @ 0xc4c747c  (thumb)

undefined8 FUN_0c4c747c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = uRam20103efc;
  puVar1 = (undefined4 *)FUN_0c4c1a10();
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0c280a18(puVar1 + 2);
    if (-1 < iVar2) {
      *puVar1 = 0;
      FUN_0ca4ef40(7,0,0x2cc1ef7c,0xf5,uVar3);
      FUN_0c4c7bf8(puVar1 + 0x1a);
      return 0x100000001;
    }
    FUN_0ca4ef40(3,0,0x2cc1ef58,0xf0,uVar3);
  }
  return 0x600000000;
}


