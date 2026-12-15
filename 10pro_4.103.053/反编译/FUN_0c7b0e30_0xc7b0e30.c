// FUN_0c7b0e30 @ 0xc7b0e30  (thumb)

void FUN_0c7b0e30(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_40 [36];
  
  iVar2 = func_0x0c596b58();
  bVar1 = func_0x0c596428(param_2);
  uVar5 = (uint)bVar1;
  if (((uVar5 - 1 < 8) && (iVar2 != 0)) && (iVar2 = FUN_0c7bc200(iVar2), iVar2 != 0)) {
    iVar6 = *(int *)(param_1 + 0xc);
    if (bRam20112090 != uVar5) {
      FUN_0ca4ef40(6,0,0x2cc9b0f8,0x2cc93848,0x2cde4bd4,(uint)bRam20112090,uVar5);
      bRam20112090 = bVar1;
      if (iVar6 != 0) {
        iVar4 = FUN_0c7b0cb0();
        if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 4), iVar4 != 0)) {
          (**(code **)(iVar4 + 0x1e8))(iVar4,iVar6);
        }
        iVar6 = FUN_0c7a03ac(*(undefined4 *)(iVar6 + 0x34),0x45);
        if (iVar6 != 0) {
          *(uint *)(iVar6 + 6) = uVar5;
        }
      }
    }
    func_0x0c596e18(auStack_40,0,0x20);
    FUN_0ca4ef40(6,0,0x2cc9b10c,0x2cc93848,0x2cde4bd4,uVar5);
    FUN_0ca46938(auStack_40,0x20,0x2cca9584,uVar5);
    uVar3 = func_0x0c597210(iVar2,0);
    func_0x0c595c20(uVar3,auStack_40);
  }
  return;
}


