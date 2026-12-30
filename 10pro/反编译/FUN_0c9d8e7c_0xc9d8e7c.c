// FUN_0c9d8e7c @ 0xc9d8e7c  (thumb)

undefined1 FUN_0c9d8e7c(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined *puStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (param_1 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb56d4,0x2cb96930,0x2cdbf804);
    return 0;
  }
  uVar8 = *param_1;
  FUN_0c130d20(6,0x2ccb56f0,0x2cb96930,0x2cdbf804,uVar8);
  if (cRam20140124 != '\0') {
    FUN_0c130d20(4,0x2ccb51a8,0x2cb96930,0x2cdbf804,uVar8);
    return 0;
  }
  cRam20140124 = 1;
  iVar1 = FUN_0c9dcf28();
  if ((iVar1 != 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1e))) {
    FUN_0c130d20(6,0x2ccb5710,0x2cb96930,0x2cdbf7ec,uVar8);
    cRam20140124 = 0;
    return 0;
  }
  iVar1 = FUN_0c404c68();
  if ((iVar1 != 1) && ((char)param_1[3] != '\0')) {
    FUN_0c130d20(6,0x2ccb572c,0x2cb96930,0x2cdbf7d8,uVar8);
    cRam20140124 = 0;
    return 0;
  }
  iVar1 = Slot();
  if (iVar1 == 1) {
    FUN_0c130d20(6,0x2ccb574c,0x2cb96930,0x2cdbf7c8,uVar8);
    cRam20140124 = 0;
    return 0;
  }
  FUN_0c130d20(6,0x2ccb5770,0x2cb96930,0x2cdbf7c8,uVar8);
  if (((cRam20140125 == '\x01') && (iVar1 = FUN_0c404c2c(), iVar1 == 0)) &&
     (-1 < *(char *)((int)param_1 + 0x25))) {
    FUN_0c130d20(6,0x2ccb5794,0x2cb96930,0x2cdbf7ac);
    cRam20140124 = 0;
    return 0;
  }
  if (cRam2014012c != '\0') {
    if (bRam2014012d <= (byte)param_1[3]) {
      FUN_0c130d20(6,0x2ccb57bc,0x2cb96930,0x2cdbf78c);
      cRam20140124 = 0;
      return 0;
    }
    if (pcRam20140130 != (code *)0x0) {
      (*pcRam20140130)();
    }
  }
  uVar8 = *param_1;
  for (puVar2 = (uint *)func_0x0ca00c98(0x200eb8f4); puVar2 != (uint *)0x0;
      puVar2 = (uint *)func_0x0ca00fb8(0x200eb8f4,puVar2)) {
    if (uVar8 == *puVar2) {
      uVar8 = puVar2[0x2b];
      uVar7 = *puVar2;
      FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,uVar7,uVar8);
      if ((int)puVar2[0x2b] < 0) {
        FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,uVar7,uVar8);
      }
      else {
        FUN_0c9e0b78();
        puVar2[0x2b] = 0xffffffff;
        *(byte *)(puVar2 + 0x2c) = (byte)puVar2[0x2c] & 0xfd;
      }
      if (((puVar2[5] == 0) || (param_1[5] == 0)) || (iVar1 = func_0x0ca00a48(), iVar1 != 0)) {
        FUN_0c9d6f94(puVar2);
      }
      *(undefined2 *)(puVar2 + 0x2a) = 4;
      if ((*(byte *)((int)puVar2 + 0x26) & 2) == 0) {
        FUN_0c9d8160(puVar2);
      }
      else {
        FUN_0c9d7ff8();
      }
      break;
    }
  }
  uVar8 = *param_1;
  for (puVar2 = (uint *)func_0x0ca00c98(0x200eb8dc); puVar2 != (uint *)0x0;
      puVar2 = (uint *)func_0x0ca00fb8(0x200eb8dc,puVar2)) {
    if (uVar8 == *puVar2) {
      uVar8 = puVar2[0x2b];
      uVar7 = *puVar2;
      FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,uVar7,uVar8);
      if ((int)puVar2[0x2b] < 0) {
        FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,uVar7,uVar8);
      }
      else {
        FUN_0c9e0b78();
        puVar2[0x2b] = 0xffffffff;
        *(byte *)(puVar2 + 0x2c) = (byte)puVar2[0x2c] & 0xfd;
      }
      if (((puVar2[5] == 0) || (param_1[5] == 0)) || (iVar1 = func_0x0ca00a48(), iVar1 != 0)) {
        FUN_0c9d6f94(puVar2);
      }
      *(undefined2 *)(puVar2 + 0x2a) = 4;
      FUN_0c9d7ea8(puVar2);
      break;
    }
  }
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x26) << 0x1e)) {
    uRam20140174 = FUN_0c9b6e90();
  }
  FUN_0c9d6f00(param_1);
  if ((int)((uint)*(byte *)((int)param_1 + 0x26) << 0x1e) < 0) {
    FUN_0c130d20(6,0x2ccb57e4,0x2cb96930,0x2cdbf5f0,*param_1);
    iVar1 = func_0x0ca00c98(0x200eb8f4);
    while (iVar1 != 0) {
      if (*(byte *)(iVar1 + 0xc) < (byte)param_1[3]) {
        puVar2 = (uint *)func_0x0ca00178(0x200eb8f4);
        goto LAB_0c9d9074;
      }
      iVar1 = func_0x0ca00fb8(0x200eb8f4);
    }
    puVar2 = (uint *)func_0x0ca004e8(0x200eb8f4);
LAB_0c9d9074:
    if (puVar2 == (uint *)0x0) {
      FUN_0c130d20(3,0x2ccb5804,0x2cb96930,0x2cdbf5f0,*param_1);
      cRam20140124 = 0;
      return 0;
    }
    iVar1 = FUN_0c9d6e70(puVar2,param_1);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccb5804,0x2cb96930,0x2cdbf5f0,*param_1);
      func_0x0ca00648(0x200eb8f4,puVar2);
      if (puVar2[4] != 0) {
        func_0x0ca008d0();
        puVar2[4] = 0;
      }
      goto LAB_0c9d95e2;
    }
    if (puVar2[7] == 0) {
      puVar2[7] = 10;
      *(byte *)(puVar2 + 0x2c) = (byte)puVar2[0x2c] | 8;
    }
    if (300 < puVar2[8]) {
      puVar2[8] = 300;
    }
    goto LAB_0c9d90b6;
  }
  FUN_0c130d20(6,0x2ccb57e4,0x2cb96930,0x2cdbf5e0,*param_1);
  for (iVar1 = func_0x0ca00c98(0x200eb8f4); iVar1 != 0; iVar1 = func_0x0ca00fb8(0x200eb8f4,iVar1)) {
    if (*(byte *)(iVar1 + 0xc) < (byte)param_1[3]) {
      puVar2 = (uint *)func_0x0ca00178(0x200eb8f4);
      goto LAB_0c9d9248;
    }
  }
  puVar2 = (uint *)func_0x0ca004e8(0x200eb8f4);
  iVar1 = 0;
LAB_0c9d9248:
  if (puVar2 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb5804,0x2cb96930,0x2cdbf5e0,*param_1);
    cRam20140124 = 0;
    return 0;
  }
  iVar4 = FUN_0c9d6e70(puVar2,param_1);
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2ccb5804,0x2cb96930,0x2cdbf5e0,*param_1);
    func_0x0ca00648(0x200eb8f4,puVar2);
    if (puVar2[4] != 0) {
      func_0x0ca008d0();
      puVar2[4] = 0;
    }
LAB_0c9d95e2:
    if (puVar2[5] != 0) {
      func_0x0ca008d0();
      puVar2[5] = 0;
    }
    func_0x0ca008d0(puVar2);
    cRam20140124 = 0;
    return 0;
  }
  if (puVar2[7] == 0) {
    puVar2[7] = 10;
    *(byte *)(puVar2 + 0x2c) = (byte)puVar2[0x2c] | 8;
  }
  uVar7 = puVar2[8];
  uVar8 = uVar7;
  if (300 < uVar7) {
    uVar8 = 300;
  }
  if (300 < uVar7) {
    puVar2[8] = uVar8;
  }
  puVar3 = (uint *)func_0x0ca00330(0x200eb8f4,puVar2);
  if ((puVar3 != (uint *)0x0) && (puVar5 = (uint *)func_0x0ca00d88(0x200eb8f4), puVar2 == puVar5)) {
    FUN_0c9e1fcc(9,(*puVar3 << 8) >> 0x18,*puVar3 & 0xffff);
    if ((code *)puVar3[0xd] == (code *)0x0) {
      FUN_0c130d20(6,0x2ccb5330,0x2cb96930,0x2cdbf75c);
    }
    else {
      (*(code *)puVar3[0xd])(puVar3,puVar3[1],puVar3[2]);
      FUN_0c130d20(6,0x2ccb5348,0x2cb96930,0x2cdbf75c,*puVar3);
    }
  }
  puStack_64 = (undefined *)0x0;
  puStack_60 = (undefined4 *)0x0;
  uStack_5c = 0;
  FUN_0c985608(&uStack_58);
  puVar3 = (uint *)func_0x0ca00d88(0x200eb8f4);
  if (((puVar2 == puVar3) || ((int)((uint)*(byte *)((int)puVar2 + 0x26) << 0x1d) < 0)) &&
     (iVar4 = FUN_0c9b2f3c(), iVar4 == 2)) {
    uVar8 = *param_1;
    if ((int)((uint)(byte)puVar2[0x26] << 0x1f) < 0) goto LAB_0c9d92d2;
    FUN_0c130d20(6,0x2ccb5854,0x2cb96930,0x2cdbf5e0,uVar8);
    if (puVar2[0x10] == 0) {
      FUN_0c985608(puVar2 + 0x13);
      puVar2[0x13] = 0;
      puVar2[0x14] = 0xff;
      puVar2[0x10] = (uint)&UNK_0ca4636d;
      uVar7 = FUN_0c404d10();
      *(undefined1 *)(puVar2 + 0x1b) = 0xc;
      puVar2[0x17] = uVar7;
      puVar2[0x18] = 0;
      puVar2[0x11] = (uint)(puVar2 + 0x13);
      puVar2[0x12] = puVar2[0x21];
    }
    puStack_60 = &uStack_58;
    uStack_50 = 0x100;
    uStack_4c = 0x100;
    uStack_54 = 0;
    uStack_58 = 0xcc;
    puStack_64 = &UNK_0ca462d9;
    FUN_0c9b3aec(0x2cb96930,200);
  }
  else {
    uVar8 = *param_1;
LAB_0c9d92d2:
    FUN_0c130d20(6,0x2ccb582c,0x2cb96930,0x2cdbf5e0,uVar8);
    puVar2[0x10] = (uint)&UNK_0ca461f1;
    puStack_64 = &UNK_0ca4621d;
  }
  uVar7 = FUN_0c9b6414(uRam20140174);
  puVar2[1] = uVar7;
  if (((iVar1 != 0) && (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x26) << 0x1d))) &&
     (*(int *)(iVar1 + 4) != 0)) {
    uVar6 = func_0x0ca00e20(*(int *)(iVar1 + 4));
    FUN_0c9b69a8(puVar2[1],uVar6);
    uVar7 = puVar2[1];
  }
  FUN_0c9b68fc(uVar7,-1 < (int)((uint)*(byte *)((int)puVar2 + 0x25) << 0x1a));
  FUN_0c9b6924(puVar2[1],&UNK_0ca988d5);
  FUN_0c9b6914(puVar2[1],&UNK_0ca98801);
  *(uint *)(puVar2[1] + 0x18) = *puVar2;
  FUN_0c9e1fcc(7,(*puVar2 << 8) >> 0x18,*puVar2 & 0xffff);
  if ((code *)puVar2[10] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb5878,0x2cb96930,0x2cdbf5b8);
  }
  else {
    (*(code *)puVar2[10])(puVar2,puVar2[1],puVar2[2]);
    uVar8 = *puVar2;
    FUN_0c130d20(6,0x2ccb5890,0x2cb96930,0x2cdbf5b8,uVar8);
  }
  FUN_0c9e1fcc(8,(*puVar2 << 8) >> 0x18,*puVar2 & 0xffff);
  if ((code *)puVar2[0xc] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb53d8,0x2cb96930,0x2cdbf6b4,uVar8);
  }
  else {
    (*(code *)puVar2[0xc])(puVar2,puVar2[1],puVar2[2]);
    uVar8 = *puVar2;
    FUN_0c130d20(6,0x2ccb53f0,0x2cb96930,0x2cdbf6b4,uVar8);
  }
  puVar3 = (uint *)func_0x0ca00d88(0x200eb8f4);
  if ((puVar2 != puVar3) && (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x26) << 0x1d))) {
    FUN_0c9e1fcc(9,(*puVar2 << 8) >> 0x18,*puVar2 & 0xffff);
    if ((code *)puVar2[0xd] == (code *)0x0) {
      FUN_0c130d20(6,0x2ccb5330,0x2cb96930,0x2cdbf75c,uVar8);
    }
    else {
      (*(code *)puVar2[0xd])(puVar2,puVar2[1],puVar2[2]);
      FUN_0c130d20(6,0x2ccb5348,0x2cb96930,0x2cdbf75c,*puVar2);
    }
  }
  FUN_0c130d20(6,0x2ccb58b4,0x2cb96930,0x2cdbf5e0,*param_1);
  FUN_0c9b6444(puVar2[1],puVar2 + 0x10,&puStack_64);
LAB_0c9d90b6:
  uVar8 = *param_1;
  puVar3 = (uint *)func_0x0ca00c98(0x200eb8f4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      FUN_0c130d20(4,0x2ccb58d4,0x2cb96930,0x2cdbf804,*param_1);
      cRam20140124 = 0;
      return 1;
    }
    if (uVar8 == *puVar3) break;
    puVar3 = (uint *)func_0x0ca00fb8(0x200eb8f4);
  }
  puVar3 = (uint *)func_0x0ca00d88(0x200eb8f4);
  if ((puVar3 != (uint *)0x0) && (puVar3 == puVar2)) {
    if (puVar2[8] == 0) {
      if (iRam2014016c != 0) {
        FUN_0c130d20(6,0x2ccb4f44,0x2cb96930,0x2cdbf6dc);
        FUN_0c9b3aec(0x2cb96930,200);
        FUN_0c9b2acc(iRam2014016c);
        iRam2014016c = 0;
      }
    }
    else {
      FUN_0c9d76e4(puVar2[8],((uint)*(byte *)((int)puVar2 + 0x25) << 0x19) >> 0x1f,
                   *(byte *)((int)puVar2 + 0x26) & 1);
    }
  }
  FUN_0c130d20(6,0x2ccb58f8,0x2cb96930,0x2cdbf59c,*puVar2);
  FUN_0c9d7d30(puVar2);
  FUN_0c9d70c4(puVar2);
  FUN_0c9d7394(puVar2,0);
  if ((int)((uint)*(byte *)((int)param_1 + 0x26) << 0x1e) < 0) {
    cRam20140124 = 0;
    return 1;
  }
  if (cRam20140169 != '\0') {
    cRam20140124 = 0;
    return 1;
  }
  FUN_0c984e78(0x2cb96930);
  FUN_0c98504c(0x2cb96930);
  cRam20140124 = 0;
  cRam20140169 = 1;
  return 1;
}


