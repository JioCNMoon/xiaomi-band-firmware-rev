//  @ 0xc225354  (thumb)

void FUN_0c225354(void)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 auStack_2c [2];
  
  iVar4 = func_0x0c3b73dc(0x2c69c571,0x2c698b56);
  if (iVar4 == 0) {
    func_0x0c06b0e8(6,0x2c698bbb,0x2c69c996,0x2c69e2f9);
    cRam200cb420 = '\0';
  }
  else {
    puVar6 = (uint *)func_0x0c07112c();
    if (puVar6 == (uint *)0x0) {
      func_0x0c06b0e8(6,0x2c69ca09,0x2c69c996,0x2c69e2f9);
      cRam200cb420 = '\0';
    }
    else {
      iVar5 = func_0x0c3b7514(0x2c69c571,0x2c698b56,puVar6,iVar4);
      if (iVar4 == iVar5) {
        func_0x0c1d84c4(0x200a4034);
        puVar12 = puVar6 + 1;
        for (uVar11 = 0; uVar11 < *puVar6; uVar11 = uVar11 + 1) {
          iVar4 = func_0x0c1d7e94(0x200a4034);
          if (iVar4 == 0) {
            func_0x0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e2f9);
            func_0x0c1d84c4(0x200a4034);
            cVar9 = '\0';
            goto LAB_0c22541c;
          }
          func_0x0c0675c0(iVar4,puVar12,0x80);
          uVar3 = puVar6[uVar11 * 0x23 + 0x21];
          *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) & 0xfc | (byte)uVar3 & 1;
          if (((byte)uVar3 & 1) == 0) {
            uVar8 = 0x2c6a9baa;
          }
          else {
            uVar8 = 0x2c6a7faa;
          }
          func_0x0c06b0e8(6,0x2c69d5ab,0x2c69c996,0x2c69e2f9,iVar4,uVar8);
          puVar12 = puVar12 + 0x23;
        }
        cVar9 = '\x01';
      }
      else {
        func_0x0c06b0e8(6,0x2c698bd3,0x2c69c996,0x2c69e2f9);
        cVar9 = '\0';
      }
LAB_0c22541c:
      func_0x0c070790(puVar6);
      cRam200cb420 = cVar9;
    }
  }
  iVar4 = func_0x0c3b73dc(0x2c69c571,0x2c69c565);
  if ((iVar4 == 0) ||
     (iVar5 = func_0x0c3b7514(0x2c69c571,0x2c69c565,auStack_2c,iVar4), iVar4 != iVar5)) {
    auStack_2c[0]._0_1_ = 0;
  }
  iVar4 = 0;
  uRam200cb4c4 = (undefined1)auStack_2c[0];
  func_0x0c3b4534(0x10000,&UNK_0c2a1c9d,0x200a3ca8,0);
  auStack_2c[0] = 0x1e1d291f;
  puVar10 = auStack_2c;
  do {
    uVar2 = *(undefined1 *)puVar10;
    iVar5 = func_0x0c3e9fd8(2,uVar2,&UNK_0c2a5109,0);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c69c996,0x2c69e2e2,uVar2);
    }
    else {
      piVar7 = (int *)func_0x0c1d7e94(0x200a3948);
      if (piVar7 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c69d806,0x2c69c996,0x2c69e2e2);
        func_0x0c3e6f20(iVar5);
        break;
      }
      *piVar7 = iVar5;
    }
    iVar4 = iVar4 + 1;
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  } while (iVar4 != 4);
  FUN_0c2248d8();
  if (cRam200cb420 == '\0') {
    func_0x0c1d84c4(0x200a4034);
    for (iVar4 = iRam200a393c; iVar4 != 0; iVar4 = *(int *)(iRam200a3938 + iVar4 + 4)) {
      iVar5 = func_0x0c1d7e94(0x200a4034);
      if (iVar5 == 0) {
        func_0x0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e7a8);
        func_0x0c1d84c4(0x200a4034);
        func_0x0c06b0e8(3,0x2c69d878,0x2c69c996,0x2c69e7a8);
        break;
      }
      func_0x0c0675c0(iVar5,*(undefined4 *)(iVar4 + 8),0x80);
      bVar1 = *(byte *)(iVar4 + 0x14) & 1;
      *(byte *)(iVar5 + 0x80) = *(byte *)(iVar5 + 0x80) & 0xfe | bVar1;
      if (bVar1 == 0) {
        uVar8 = 0x2c6a9baa;
      }
      else {
        uVar8 = 0x2c6a7faa;
      }
      func_0x0c06b0e8(6,0x2c69d5ab,0x2c69c996,0x2c69e7a8,iVar5,uVar8);
    }
  }
  func_0x0c3b4534(0x17,&UNK_0c2a4931,0);
  func_0x0c3b4534(0x18,&UNK_0c2a4931,0);
  func_0x0c3b4534(0xe,&UNK_0c2a466d,0);
  iVar4 = func_0x0c3dbca6(0x2c673054,&UNK_0c2a4639,0);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c68b405,0x2c69c996,0x2c69e38f);
  }
  return;
}


