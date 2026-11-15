//  @ 0xc2c6844  (thumb)

void FUN_0c2c6844(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_2c;
  undefined4 uStack_24;
  
  iVar4 = 0;
  iVar6 = *(int *)(param_1 + 4);
  piVar5 = (int *)(iRam200d003c + 4);
  while ((iVar4 < *(int *)(param_1 + 0xc) &&
         (piVar5 = piVar5 + 1, iVar6 != *(int *)(*piVar5 + 0x60)))) {
    iVar4 = iVar4 + 1;
  }
  if (iRam200d009c == 8) {
    uVar7 = FUN_0c2c536c();
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar4 == (int)uVar7) {
      return;
    }
    if (iVar4 == 0) {
      uRam200c9319 = 2;
    }
    else {
      uRam200c9319 = 1;
    }
    switch(iVar4) {
    case 1:
      uRam200c931a = 1;
      break;
    case 2:
      uRam200c931a = 2;
      break;
    case 3:
      uRam200c931a = 3;
      break;
    case 4:
      uRam200c931a = 4;
    }
    func_0x0c45d498(0x200c9319);
    uVar2 = 0;
  }
  else if (iRam200d009c == 9) {
    if (iVar6 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar6 + 4);
    }
    uVar1 = *(ushort *)(iVar6 + 0x20);
    if ((uVar1 & 1) != 0) {
      func_0x0c1f02ec(uVar2,0);
      uVar3 = func_0x0c1f1d6c(uRam200d0000,uRam200cfffc);
      func_0x0c1bbaba(uRam200d0000,0x10);
      func_0x0c4349c0(auStack_3c,0,0x24);
      puStack_40 = &UNK_0c344cf5;
      puStack_2c = &UNK_0c346809;
      uStack_38 = uVar2;
      uStack_24 = uVar2;
      uVar2 = func_0x0c0645e0(0x2c6da6a7);
      func_0x0c1f4f60(uVar3,5,0,uVar2,0,&puStack_40,2);
      return;
    }
    uRam200c931e = 2;
    func_0x0c45d498();
    func_0x0c3b466c(0x50001,uVar1 & 1,1);
    uVar2 = 1;
  }
  else if (iRam200d009c == 10) {
    uVar7 = FUN_0c2c538c();
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar4 == (int)uVar7) {
      return;
    }
    if (iVar4 == 0) {
      uRam200c931f = 2;
    }
    else {
      uRam200c931f = 1;
    }
    switch(iVar4) {
    case 1:
      uRam200c9320 = 1;
      break;
    case 2:
      uRam200c9320 = 2;
      break;
    case 3:
      uRam200c9320 = 3;
      break;
    case 4:
      uRam200c9320 = 4;
      break;
    case 5:
      uRam200c9320 = 5;
      break;
    case 6:
      uRam200c9320 = 6;
    }
    func_0x0c45d498(0x200c9319);
    uVar2 = 2;
  }
  else {
    if (iRam200d009c != 0xb) goto LAB_0c2c698e;
    uVar7 = FUN_0c2c53b0();
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar4 == (int)uVar7) {
      return;
    }
    if (iVar4 == 0) {
      uRam200c9321 = 2;
    }
    else {
      uRam200c9321 = 1;
    }
    if (((iVar4 == 2) || (iVar4 == 3)) || (iVar4 == 1)) {
      uRam200c9322 = (undefined1)((ulonglong)uVar7 >> 0x20);
    }
    func_0x0c45d498(0x200c9319);
    uVar2 = 3;
  }
  FUN_0c2c6754(uVar2);
  if (iRam200d009c == 9) {
    return;
  }
LAB_0c2c698e:
  func_0x0c3b466c(0x50003,0);
  return;
}


