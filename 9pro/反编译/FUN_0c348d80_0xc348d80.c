//  @ 0xc348d80  (thumb)

undefined4 FUN_0c348d80(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  func_0x0c06b0e8(3,0x2c7032cb);
  uVar3 = (**(code **)(iRam200d55ec + 0xb8))(uRam200d55e4);
  iVar2 = (int)uVar3;
  if ((iVar2 != 0) && (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),iVar2), iVar1 != 0)) {
    func_0x0c06b0e8(7,0x2c70330c,0x2c704dc5,iVar2);
  }
  func_0x0c070790();
  func_0x0c070790();
  return 0;
}


