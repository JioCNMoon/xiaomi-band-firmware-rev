// FUN_0c2c6844 @ 0xc2c6844  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c6844(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_2c;
  undefined4 uStack_24;
  
  iVar5 = 0;
  iVar7 = *(int *)(param_1 + 4);
  piVar6 = (int *)(iRam200d003c + 4);
  while ((iVar5 < *(int *)(param_1 + 0xc) &&
         (piVar6 = piVar6 + 1, iVar7 != *(int *)(*piVar6 + 0x60)))) {
    iVar5 = iVar5 + 1;
  }
  if (iRam200d009c == 8) {
    uVar8 = FUN_0c2c536c();
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar5 == (int)uVar8) {
      return;
    }
    if (iVar5 == 0) {
      uRam200c9319 = 2;
    }
    else {
      uRam200c9319 = 1;
    }
    switch(iVar5) {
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
    FUN_0c45d498(0x200c9319);
    uVar3 = 0;
  }
  else if (iRam200d009c == 9) {
    if (iVar7 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar7 + 4);
    }
    uVar1 = *(ushort *)(iVar7 + 0x20);
    if ((uVar1 & 1) != 0) {
      FUN_0c1f02ec(uVar3,0);
      puVar2 = _FUN_0c2c69d4;
      uVar4 = FUN_0c1f1d6c(*_FUN_0c2c69d4,uRam200cfffc);
      FUN_0c1bbaba(*puVar2,0x10);
      func_0x0c4349c0(auStack_3c,0,0x24);
      puStack_40 = &UNK_0c344cf5;
      puStack_2c = &UNK_0c346809;
      uStack_38 = uVar3;
      uStack_24 = uVar3;
      uVar3 = FUN_0c0645e0(0x2c6da6a7);
      wrist_wear_status_init(uVar4,5,0,uVar3,0,&puStack_40,2);
      return;
    }
    uRam200c931e = 2;
    FUN_0c45d498();
    bg_img_opa(0x50001,uVar1 & 1,1);
    uVar3 = 1;
  }
  else if (iRam200d009c == 10) {
    uVar8 = FUN_0c2c538c();
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar5 == (int)uVar8) {
      return;
    }
    if (iVar5 == 0) {
      uRam200c931f = 2;
    }
    else {
      uRam200c931f = 1;
    }
    switch(iVar5) {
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
    FUN_0c45d498(0x200c9319);
    uVar3 = 2;
  }
  else {
    if (iRam200d009c != 0xb) goto LAB_0c2c698e;
    uVar8 = FUN_0c2c53b0();
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar5 == (int)uVar8) {
      return;
    }
    if (iVar5 == 0) {
      uRam200c9321 = 2;
    }
    else {
      uRam200c9321 = 1;
    }
    if (((iVar5 == 2) || (iVar5 == 3)) || (iVar5 == 1)) {
      uRam200c9322 = (undefined1)((ulonglong)uVar8 >> 0x20);
    }
    FUN_0c45d498(0x200c9319);
    uVar3 = 3;
  }
  FUN_0c2c6754(uVar3);
  if (iRam200d009c == 9) {
    return;
  }
LAB_0c2c698e:
  bg_img_opa(0x50003,0);
  return;
}


