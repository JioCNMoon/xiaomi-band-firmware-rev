// FUN_0c4c7424 @ 0xc4c7424  (thumb)

undefined8 FUN_0c4c7424(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = uRam20103efc;
  iVar1 = FUN_0c4c1a10();
  if (iVar1 != 0) {
    FUN_0c280a18(iVar1 + 8);
    FUN_0c278508(iVar1 + 8,&UNK_0c4c74dd);
    FUN_0c4c7bf8(iVar1 + 0x68);
    FUN_0ca4ef40(7,0,0x2cc1ef40,0x109,uVar2);
    return 0x100000001;
  }
  return 0x600000000;
}


