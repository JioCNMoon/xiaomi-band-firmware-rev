// FUN_0c751cd4 @ 0xc751cd4  (thumb)

undefined4 FUN_0c751cd4(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_0c72a26c(0x17,0x2cd9ffdc);
  if (iRam2013c118 == 0) {
    uVar2 = 0x100;
  }
  else {
    FUN_0c72a26c(0x17,0x2cd9fffc);
    if (iRam2013c118 != 0) {
      puVar1 = (undefined4 *)FUN_0c72ac14(0x10);
      *puVar1 = &UNK_0c80b3c9;
      *(undefined1 *)((int)puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 1) = param_1;
      FUN_0c72b9cc(iRam2013c118,&UNK_0c8106dd,&UNK_0c8106dd,puVar1,1);
    }
    FUN_0c72a308(0x17,0x2cd9fffc);
    FUN_0c72a26c(0x17,0x2cd9ffb8);
    if (iRam2013c118 != 0) {
      puVar1 = (undefined4 *)FUN_0c72ac14(0x10);
      *puVar1 = &UNK_0c80b3c9;
      *(undefined1 *)((int)puVar1 + 5) = 3;
      *(undefined1 *)(puVar1 + 1) = param_1;
      FUN_0c72b9cc(iRam2013c118,&UNK_0c8106dd,&UNK_0c8106dd,puVar1,1);
    }
    FUN_0c72a308(0x17,0x2cd9ffb8);
    puVar1 = (undefined4 *)FUN_0c72ac14(0x10);
    *puVar1 = param_2;
    *(undefined1 *)((int)puVar1 + 5) = 2;
    *(undefined1 *)(puVar1 + 1) = param_1;
    FUN_0c72b9cc(iRam2013c118,&UNK_0c8106dd,&UNK_0c8106dd,puVar1,1);
    uVar2 = 0;
  }
  FUN_0c72a308(0x17,0x2cd9ffdc);
  return uVar2;
}


