// FUN_0c952cd0 @ 0xc952cd0  (thumb)

undefined4 FUN_0c952cd0(int param_1,undefined1 *param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  byte bStack_5b;
  byte abStack_5a [2];
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  iVar3 = *(int *)(param_1 + 0x5c);
  uVar6 = 0x3a9800 / *(ushort *)(iVar3 + 0xc);
  abStack_5a[1] = 0x16;
  abStack_5a[0] = (byte)uVar6;
  uStack_58 = *(undefined4 *)(iVar3 + 0x58);
  uStack_54 = *(undefined2 *)(iVar3 + 0x54);
  iVar4 = 3;
  pbVar7 = abStack_5a + 1;
  uStack_4c = 1;
  bStack_5b = 0;
  uStack_34 = 1;
  pbStack_38 = abStack_5a;
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  pbStack_50 = pbVar7;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
    iVar3 = *(int *)(param_1 + 0x5c);
  }
  iVar4 = 3;
  iVar3 = *(int *)(param_1 + 0x5c);
  abStack_5a[0] = (byte)(uVar6 >> 8);
  abStack_5a[1] = 0x17;
  uStack_58 = *(undefined4 *)(iVar3 + 0x58);
  uStack_54 = *(undefined2 *)(iVar3 + 0x54);
  uStack_4c = 1;
  uStack_34 = 1;
  pbStack_38 = abStack_5a;
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  pbStack_50 = pbVar7;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
    iVar3 = *(int *)(param_1 + 0x5c);
  }
  abStack_5a[0] = 0x90;
  iVar4 = 3;
  iVar3 = *(int *)(param_1 + 0x5c);
  abStack_5a[1] = 0x7b;
  uStack_58 = *(undefined4 *)(iVar3 + 0x58);
  uStack_54 = *(undefined2 *)(iVar3 + 0x54);
  uStack_3a = 0x80;
  uStack_4c = 1;
  uStack_34 = 1;
  pbStack_38 = abStack_5a;
  uStack_52 = 0x40;
  pbStack_50 = pbVar7;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
    iVar3 = *(int *)(param_1 + 0x5c);
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x5c) + 0x11);
  if (cVar1 == '\0') {
    FUN_0c950c4c(param_1,0x11,3,1,0);
    FUN_0c950c4c(param_1,0x21,1,2,2);
    FUN_0c950664(param_1,0x24,1,6);
    FUN_0c950664(param_1,0x78,1,7);
    FUN_0c950c4c(param_1,0x78,0,4,4);
    FUN_0c951d10(param_1);
    *(undefined1 *)(param_1 + 0x60) = 0;
    FUN_0c950c4c(param_1,0x11,0,1,0);
    FUN_0c951b54(param_1);
    FUN_0c950c4c(param_1,0x21,1,2,2);
    FUN_0c950664(param_1,0x78,0,7);
    FUN_0c950c4c(param_1,0x78,1,4,4);
    abStack_5a[1] = 0x7c;
    iVar4 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    pbStack_38 = &bStack_5b;
    uStack_58 = *(undefined4 *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    uStack_4c = 1;
    uStack_52 = 0;
    uStack_3a = 1;
    uStack_34 = 1;
    pbStack_50 = pbVar7;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar3);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    *(byte *)(param_1 + 0x95) = bStack_5b;
    abStack_5a[0] = bStack_5b;
    iVar4 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    abStack_5a[1] = 0x7b;
    uStack_58 = *(undefined4 *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    uStack_4c = 1;
    uStack_34 = 1;
    pbStack_38 = abStack_5a;
    uStack_52 = 0x40;
    uStack_3a = 0x80;
    pbStack_50 = pbVar7;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
  }
  else if (cVar1 == '\x01') {
    FUN_0c950c4c(param_1,0x11,2,1,0);
    FUN_0c950c4c(param_1,0x21,1,2,2);
    FUN_0c950664(param_1,0x24,1,6);
    FUN_0c950664(param_1,0x78,1,7);
    FUN_0c950c4c(param_1,0x78,1,4,4);
    FUN_0c951d10(param_1);
    iVar3 = *(int *)(param_1 + 0x5c);
    lVar2 = (ulonglong)*(uint *)(param_1 + 0x98) * 1000000000;
    uVar8 = FUN_0ca9dd58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),*(undefined2 *)(iVar3 + 0xc),0);
    iVar4 = 3;
    uVar8 = FUN_0ca9dcb8((uint)uVar8 + 0xd3b7b284,
                         (int)((ulonglong)uVar8 >> 0x20) - (uint)((uint)uVar8 < 0x2c484d7c),0x1b1bd4
                         ,0);
    uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
    abStack_5a[0] = (byte)uVar8;
    if (uVar6 != 0 || uVar6 < (0xff < (uint)uVar8)) {
      abStack_5a[0] = 0x90;
    }
    *(byte *)(param_1 + 0x95) = abStack_5a[0];
    abStack_5a[1] = 0x7b;
    uStack_58 = *(undefined4 *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    uStack_3a = 0x80;
    pbStack_38 = abStack_5a;
    uStack_52 = 0x40;
    uStack_4c = 1;
    uStack_34 = 1;
    pbStack_50 = pbVar7;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    *(undefined1 *)(param_1 + 0x60) = 0;
    FUN_0c950c4c(param_1,0x11,0,1,0);
    FUN_0c951b54(param_1);
    FUN_0c950c4c(param_1,0x21,1,2,2);
    FUN_0c950664(param_1,0x78,0,7);
    FUN_0c950c4c(param_1,0x78,1,4,4);
  }
  FUN_0c951b54(param_1);
  *(undefined1 *)(param_1 + 0x94) = 1;
  *param_2 = 1;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0x98);
  FUN_0c951b54(param_1);
  iVar3 = 200;
  abStack_5a[0] = 0;
  do {
    iVar5 = 3;
    iVar4 = *(int *)(param_1 + 0x5c);
    abStack_5a[1] = 0;
    uStack_58 = *(undefined4 *)(iVar4 + 0x58);
    uStack_54 = *(undefined2 *)(iVar4 + 0x54);
    uStack_4c = 1;
    pbStack_38 = abStack_5a;
    uStack_34 = 1;
    uStack_52 = 0;
    uStack_3a = 1;
    pbStack_50 = pbVar7;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar4 = FUN_0c94b950(iVar4 + 0x50,&uStack_58,2), iVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar4);
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) break;
      iVar4 = *(int *)(param_1 + 0x5c);
    }
    if (-1 < (int)((uint)abStack_5a[0] << 0x1f)) {
      return 0;
    }
    FUN_0ca545cc(2000);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  } while( true );
}


