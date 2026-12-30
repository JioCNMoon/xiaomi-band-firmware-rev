// FUN_0c751f14 @ 0xc751f14  (thumb)

undefined4 FUN_0c751f14(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_0c72a26c(0x17,0x2cd9ff84);
  if (iRam2013c118 == 0) {
    uVar2 = 0x100;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c72ac14(0x10);
    *puVar1 = param_1;
    *(undefined1 *)((int)puVar1 + 5) = 5;
    FUN_0c72b9cc(iRam2013c118,&UNK_0c8106dd,&UNK_0c8106dd,puVar1,1);
    uVar2 = 0;
  }
  FUN_0c72a308(0x17,0x2cd9ff84);
  return uVar2;
}


