// FUN_0c4a2e40 @ 0xc4a2e40  (thumb)

undefined4 FUN_0c4a2e40(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 0x200e93f0;
    iVar3 = iVar3 + 0x1c;
    FUN_0c064c60(iVar2,0);
  } while (iVar3 != 0x700);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  FUN_0c064c60(0x200e9afc,0);
  FUN_0c064c60(0x200e9b14,0,1);
  iVar3 = FUN_0c0400a2(0x2c7a4032,0xff,0x1000,&UNK_0c522b8d,0,param_2);
  if (iVar3 < 0) {
    func_0x0c434630(0x40,0x2c7a403d);
  }
  FUN_0c4a2b58();
  return 0;
}


