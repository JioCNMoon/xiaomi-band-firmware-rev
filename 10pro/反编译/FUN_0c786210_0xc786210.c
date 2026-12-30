// FUN_0c786210 @ 0xc786210  (thumb)

undefined2 FUN_0c786210(void)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = iRam2013c4e4;
  if ((iRam2013c4e4 == 0) && (iVar1 = FUN_0c784070(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    _wearinput_lyra_service_offline(iVar1 + 0x1074);
    uVar2 = *(undefined2 *)(iVar1 + 0x1048);
    AlgoHIGHLVL(iVar1 + 0x1074);
  }
  return uVar2;
}


