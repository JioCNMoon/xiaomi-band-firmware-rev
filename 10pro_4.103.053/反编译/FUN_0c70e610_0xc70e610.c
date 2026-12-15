// FUN_0c70e610 @ 0xc70e610  (thumb)

int FUN_0c70e610(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_154 [100];
  undefined1 auStack_f0 [100];
  undefined1 auStack_8c [104];
  
  iVar1 = func_0x0c596660(0x70);
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c596e18(iVar1,0,0x70);
  FUN_0ca4ef40(3,0,0x2cc7a5cc,0x2cc7a5a8,0x2cdd5e30);
  FUN_0c70e3c4();
  func_0x0c596e18(auStack_154,0,300);
  uVar2 = FUN_0ca41974(0x2cc7a5f8);
  func_0x0c595e30(auStack_154,uVar2,100);
  uVar2 = FUN_0ca41974(0x2cc7a60c);
  func_0x0c595e30(auStack_f0,uVar2,100);
  uVar2 = FUN_0ca41974(0x2cc7a620);
  func_0x0c595e30(auStack_8c,uVar2,100);
  iVar4 = 0;
  puVar5 = auStack_154;
  do {
    func_0x0c595e30(iVar1,puVar5,100);
    iVar6 = iVar4;
    iVar7 = iVar1;
    FUN_0ca4ef40(6,0,0x2cc7a634,0x2cc7b4b4,0x2cdd5e30,iVar4,iVar1);
    if (9 < iRam2010a1d0) {
      FUN_0ca4ef40(3,0,0x2cc7a588,0x2cc7a564,0x2cdd5e54,iVar6,iVar7);
LAB_0c70e6fa:
      FUN_0ca4ef40(3,0,0x2cc7a654,0x2cc7a5a8,0x2cdd5e30,iVar6,iVar7);
      break;
    }
    iVar3 = FUN_0c70e478(iVar1);
    puVar5 = puVar5 + 100;
    if (iVar3 == 0) goto LAB_0c70e6fa;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 3);
  func_0x0c596b38(iVar1);
  return iVar4;
}


