// FUN_0c552314 @ 0xc552314  (thumb)

void FUN_0c552314(int param_1,undefined4 param_2)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined *puVar9;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cbd3120,0x2cd36038);
  func_0x0c4c8628(param_2,0x150,0x9c);
  FUN_0c550c1c();
  FUN_0c548f60(0,5);
  func_0x0c4c8960(param_2,2);
  bVar2 = FUN_0c545044();
  func_0x0c4c9570(param_2,&UNK_0c610bed);
  func_0x0c4c9570(param_2,&UNK_0c610acd);
  func_0x0c4c9570(param_2,&UNK_0c610bbd);
  func_0x0c4c9570(param_2,&UNK_0c610b8d);
  func_0x0c4c9570(param_2,&UNK_0c610b5d);
  func_0x0c4c9570(param_2,&UNK_0c610afd);
  puVar9 = &UNK_0c610bed;
  bVar2 = bVar2 ^ 1;
  if (bVar2 != 0) {
    puVar9 = &UNK_0c610afd;
  }
  func_0x0c4c83f0(param_2,puVar9,4);
  if ((*(int *)(param_1 + 4) != 0x2893) || (cRam2011b51a == '\0')) {
    return;
  }
  iVar3 = func_0x0c4c81d8(param_2);
  if (iVar3 != 0) {
    func_0x0c4c8a30(param_2);
  }
  uVar4 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uVar4,0x2010cf70,0xff,0);
  if (bVar2 == 0) {
    iVar3 = FUN_0c549228();
    if (*(char *)(iVar3 + 2) == '\0') {
      func_0x0c4c8d60(uVar4,0x2cb2de68);
    }
    else {
      iVar3 = FUN_0c549228();
      uVar5 = FUN_0c544aa0((int)*(short *)(iVar3 + 4));
      func_0x0c4c8d60(uVar4,0x2cbbd668,uVar5);
    }
    func_0x0c4c9188(uVar4,1,2,0);
    uVar5 = func_0x0c4c8f30(param_2);
    FUN_0c3ff898(uVar5,0x2010d048,0x99,0);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    func_0x0c4c8d60(uVar5,0x2cbf89e4);
    func_0x0c4c8ef0(uVar5,uVar4,0x13,0,4);
    uVar6 = func_0x0c4c8f30(param_2);
    FUN_0c3ff898(uVar6,0x2010cfe8,0xcc,0);
    iVar3 = FUN_0c549228();
    if (*(char *)(iVar3 + 2) == '\0') goto LAB_0c55245a;
    iVar3 = FUN_0c549228();
    uVar7 = FUN_0c550130(*(undefined2 *)(iVar3 + 0xe));
  }
  else {
    func_0x0c4c8d60(uVar4,0x2cb2de68);
    func_0x0c4c9188(uVar4,1,2,0);
    uVar5 = func_0x0c4c8f30(param_2);
    FUN_0c3ff898(uVar5,0x2010d048,0x99,0);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    func_0x0c4c8d60(uVar5,0x2cbf89e4);
    func_0x0c4c8ef0(uVar5,uVar4,0x13,0,4);
    uVar6 = func_0x0c4c8f30(param_2);
    FUN_0c3ff898(uVar6,0x2010cfe8,0xcc);
LAB_0c55245a:
    uVar7 = FUN_0c550130(99);
  }
  func_0x0c4c8d60(uVar6,0x2cb417c4,uVar7);
  func_0x0c4c8830(uVar6,1,0);
  func_0x0c4c8a70(uVar6,0xffffff,0);
  iVar3 = FUN_0c545044();
  if (iVar3 == 0) {
    uVar7 = 4;
  }
  else {
    uVar7 = 2;
  }
  func_0x0c4c8ef0(uVar6,uVar5,0x13,5,uVar7);
  iVar3 = func_0x0c4c7ff0(uVar4);
  iVar8 = func_0x0c4c7ff0(uVar5);
  func_0x0c4c8420(uVar6,(0x101 - iVar8) - iVar3);
  func_0x0c4c8bf8(uVar6,1);
  uVar4 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uVar4,0x2010cfe8,0xcc,0);
  if (bVar2 == 0) {
    FUN_0c543ccc(uVar4,(int)sRam2011ae40,(int)sRam2011ae42);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    func_0x0c4c8ef0(uVar4,uVar6,0xd,0,0);
    uVar4 = func_0x0c4c8d58(param_2,0);
    iVar3 = FUN_0c549228();
    if (*(char *)(iVar3 + 2) != '\0') {
      iVar3 = FUN_0c549228();
      uVar1 = *(ushort *)(iVar3 + 0xe);
      if (uVar1 < 0x3b) {
        switch(uVar1) {
        case 0:
          uVar5 = 0x2cbd39d8;
          break;
        case 1:
          uVar5 = 0x2cbd3700;
          break;
        case 2:
          uVar5 = 0x2cbd3730;
          break;
        case 3:
        case 7:
          uVar5 = 0x2cbd3760;
          break;
        case 4:
          uVar5 = 0x2cbd3888;
          break;
        case 5:
          uVar5 = 0x2cbd3790;
          break;
        case 6:
          uVar5 = 0x2cbd3820;
          break;
        case 8:
        case 0x15:
          uVar5 = 0x2cbd37c0;
          break;
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
          uVar5 = 0x2cbd37f0;
          break;
        case 0xd:
        case 0xe:
        case 0x21:
          uVar5 = 0x2cbd3918;
          break;
        case 0xf:
        case 0x1a:
          uVar5 = 0x2cbd38e8;
          break;
        case 0x10:
        case 0x11:
        case 0x1b:
        case 0x1c:
          uVar5 = 0x2cbd38b8;
          break;
        case 0x12:
        case 0x20:
        case 0x31:
        case 0x39:
        case 0x3a:
          uVar5 = 0x2cbd36d4;
          break;
        case 0x13:
          uVar5 = 0x2cbd3854;
          break;
        case 0x14:
        case 0x1f:
          uVar5 = 0x2cbd3978;
          break;
        case 0x1d:
        case 0x1e:
          uVar5 = 0x2cbd3948;
          break;
        default:
          uVar5 = 0x2cbd36a4;
          break;
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
          uVar5 = 0x2cbd39a8;
        }
      }
      else {
        uVar5 = 0x2cbd36a4;
        if (uVar1 == 0x12d) {
          uVar5 = 0x2cbd3760;
        }
      }
      func_0x0c4c7fa0(uVar4,uVar5);
      goto LAB_0c552522;
    }
  }
  else {
    func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd226c);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    func_0x0c4c8ef0(uVar4,uVar6,0xd,0,0);
    uVar4 = func_0x0c4c8d58(param_2,0);
  }
  func_0x0c4c7fa0(uVar4,0x2cbd3a08);
LAB_0c552522:
  func_0x0c4c9188(uVar4,1,0x10d,0);
  FUN_0c550e24(param_2,*(undefined4 *)(param_1 + 4));
  return;
}


