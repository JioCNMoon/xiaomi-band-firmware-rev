// FUN_0c315f9c @ 0xc315f9c  (thumb)

int FUN_0c315f9c(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [6];
  undefined1 uStack_1a;
  byte bStack_19;
  
  uStack_1a = param_2;
  func_0x0c4349f0(auStack_20,param_1,6);
  bStack_19 = (byte)param_3 & 3;
  iVar1 = FUN_0c315f84(auStack_20);
  if (iVar1 == 0) {
    iVar2 = *piRam200d4e84;
    iVar1 = FUN_0c30e73e(0x6c);
    FUN_0c30e82e(iVar2 + 8,iVar1);
    *(undefined4 *)(iVar1 + 0x48) = 0x280018;
    *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) | 0x200;
    *(undefined1 *)(iVar1 + 0x4f) = 2;
  }
  FUN_0c3155fa(iVar1,auStack_20,param_3);
  return iVar1;
}


