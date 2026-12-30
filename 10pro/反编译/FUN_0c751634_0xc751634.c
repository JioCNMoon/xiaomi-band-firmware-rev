// FUN_0c751634 @ 0xc751634  (thumb)

undefined4 FUN_0c751634(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c72a26c(0x17,0x2cda010c);
  if (iRam2013c118 == 0) {
    uVar2 = 0x100;
  }
  else {
    uVar2 = 0;
    uVar1 = FUN_0c74d414(0,0x10000000,param_1,0x18,0);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80dccd,&UNK_0c80d3f5,uVar1,1);
  }
  FUN_0c72a308(0x17,0x2cda010c);
  return uVar2;
}


