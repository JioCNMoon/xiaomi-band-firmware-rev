//  @ 0xc0f85a4  (thumb)

void FUN_0c0f85a4(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  
  uVar2 = func_0x0c096920();
  uRam200ba4d8 = uVar2;
  iVar3 = func_0x0c071170(0x14);
  if (iVar3 == 0) {
    func_0x0c06b0e8(3,0x2c64a7b8,0x2c64a7b2,0x2c64af3e);
LAB_0c0f85d4:
    iRam200bb0bc = 0;
    func_0x0c06b0e8(3,0x2c64a7ff,0x2c7439c5,0x2c64af51);
  }
  else {
    iVar4 = func_0x0c07112c(0x80);
    if (iVar4 == 0) {
LAB_0c0f85f4:
      func_0x0c070790(iVar3);
      goto LAB_0c0f85d4;
    }
    *(undefined4 *)(iVar4 + 0x78) = uVar2;
    *(undefined **)(iVar4 + 0x6c) = &UNK_0c1744d5;
    *(undefined4 *)(iVar4 + 0x70) = 0;
    *(int *)(iVar3 + 0x10) = iVar4;
    iVar5 = func_0x0c0942b4(uVar2,iVar3,0x2c64a7cc,&UNK_0c439cd5);
    if (iVar5 != 0) {
      func_0x0c070790(iVar3);
      iVar3 = iVar4;
      goto LAB_0c0f85f4;
    }
    func_0x0c06b0e8(6,0x2c64a7d5,0x2c64a7b2,0x2c64af3e);
    iRam200bb0bc = iVar3;
  }
  if ((iRam200bb0bc != 0) && (*(int *)(iRam200bb0bc + 0x10) != 0)) {
    *(undefined **)(*(int *)(iRam200bb0bc + 0x10) + 0x74) = &UNK_0c176bd9;
  }
  iRam200bb72c = func_0x0c071170(0x58);
  if (iRam200bb72c == 0) {
    func_0x0c06b0e8(3,0x2c649350,0x2c7439c5,0x2c64af51);
  }
  else {
    func_0x0c09993c(uVar2,iRam200bb72c);
    func_0x0c099a74(iRam200bb72c,&UNK_0c176c91,5000,0,0,0);
  }
  func_0x0c06b0e8(6,0x2c64a81e,0x2c7439c5,0x2c64af17);
  uRam200bb64c = func_0x0c41d95c(0x2c648cbf,0);
  uVar2 = FUN_0c0e7798();
  func_0x0c434888();
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c0669c8(0x20097cf4,uVar2,0x21,0x80);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  func_0x0c06b0e8(6,0x2c64a83b,0x2c7439c5,0x2c64af2d);
  FUN_0c0e99b4(0);
  FUN_0c0e99b4(1);
  FUN_0c0ecabc();
  iRam200a1840 = func_0x0c450d58(0x2c64afbc,4);
  if (iRam200a1840 == -1) {
    uVar2 = 0x2c64a85a;
  }
  else {
    iRam200a1844 = func_0x0c450d58(0x2c64afc4,4);
    if (iRam200a1844 == -1) {
      uVar2 = 0x2c64a881;
    }
    else {
      func_0x0c417d3a(0x2c64853b,0x2c6af372);
      func_0x0c417d3a(0x2c648662,0x2c6af372);
      iVar3 = func_0x0c084bac(0x2c64a5c0);
      if (iVar3 != -1) {
        iRam200bb78c = iVar3;
        func_0x0c092900(uRam200ba4d8,0x200bb78c,iVar3);
        func_0x0c0930c0(0x200bb78c,1,&UNK_0c176d39);
        iVar3 = func_0x0c084bac(0x2c63c570);
        if (iVar3 != -1) {
          iRam200bb730 = iVar3;
          func_0x0c092900(uRam200ba4d8,0x200bb730,iVar3);
          func_0x0c0930c0(0x200bb730,1,&UNK_0c16f895);
        }
        goto LAB_0c0f86cc;
      }
      uVar2 = 0x2c64841b;
    }
  }
  func_0x0c06b0e8(3,uVar2,0x2c7439c5,0x2c64af64);
LAB_0c0f86cc:
  func_0x0c095054(uRam200ba4d8,0);
  func_0x0c06b0e8(3,0x2c64a8ad,0x2c7439c5,0x2c64af17);
  return;
}


