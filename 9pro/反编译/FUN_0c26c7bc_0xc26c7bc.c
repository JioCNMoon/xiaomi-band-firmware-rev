//  @ 0xc26c7bc  (thumb)

void FUN_0c26c7bc(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  byte bVar8;
  ushort uVar9;
  undefined4 uVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  undefined1 uVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 uStack_34;
  
  if (param_2 == 0) {
    uVar10 = 0x2c690385;
LAB_0c26c7d0:
    func_0x0c06b0e8(3,uVar10,0x2c6bf31a,0x2c6b8d66);
    return;
  }
  uRam200cd994 = param_1;
  iRam200cd9a4 = param_2;
  (*(code *)*puRam200a1d40)(param_1,0);
  func_0x0c06b0e8(6,0x2c6b7f28,0x2c6bf31a,0x2c6b8d66);
  if (iRam200cda7c == 0) {
    iRam200cda7c = func_0x0c071170(0x58);
    if (iRam200cda7c == 0) {
      uVar10 = 0x2c69ca09;
      iRam200cda7c = 0;
      goto LAB_0c26c7d0;
    }
    func_0x0c09993c(uRam200c8d8c,iRam200cda7c);
  }
  func_0x0c1bc880(param_2);
  iVar5 = func_0x0c2606ac(0xc);
  cVar1 = func_0x0c2606ac(1);
  bVar2 = func_0x0c2606ac(2);
  uVar17 = func_0x0c2606ac(3);
  if (0x2711 < iVar5 - 1U) {
    func_0x0c06b0e8(3,0x2c6b251a,0x2c6bf31a,0x2c6b8d66,iVar5);
    return;
  }
  puVar6 = (undefined4 *)func_0x0c25b750(param_1,iVar5,bVar2,uStack_34,uVar17,cVar1);
  uRam200c9390 = *puVar6;
  if (*(char *)(puVar6 + 1) == '\x02') {
    iVar5 = func_0x0c42d2d4(puVar6[8],0);
    if (iVar5 != 0) {
      for (bVar11 = 0; (uint)bVar11 < *(uint *)(iVar5 + 6); bVar11 = bVar11 + 1) {
        iVar14 = (uint)bVar11 * 0xc + *(int *)(iVar5 + 10);
        uVar9 = *(ushort *)(iVar14 + 8);
        if (uVar9 == 3) {
          *(undefined1 *)(iVar14 + 8) = 2;
          *(undefined1 *)(iVar14 + 9) = 0;
        }
        else {
          bVar16 = uVar9 == 1;
          if (bVar16) {
            uVar9 = (ushort)*(byte *)(iVar14 + 10);
          }
          bVar8 = (byte)uVar9;
          if (bVar16) {
            bVar8 = bVar8 | 1;
          }
          if (bVar16) {
            *(byte *)(iVar14 + 10) = bVar8;
          }
        }
      }
    }
    uVar4 = 0;
    uVar15 = 0;
    goto LAB_0c26c8a4;
  }
  if (*(char *)(puVar6 + 1) == '\x01') {
LAB_0c26c984:
    uVar4 = 0;
  }
  else {
    iVar5 = func_0x0c260a58(puVar6[7],9);
    cVar3 = func_0x0c2606ac(2);
    if ((iVar5 != 0) || (cVar3 != '\0')) goto LAB_0c26c984;
    uVar4 = func_0x0c260a58(puVar6[7],0x1d);
  }
  uVar15 = 1;
LAB_0c26c8a4:
  pbVar13 = (byte *)puVar6[8] + 1;
  bVar11 = 0;
  do {
    if (*(byte *)puVar6[8] <= bVar11) {
LAB_0c26c8b8:
      puVar7 = (undefined1 *)func_0x0c42d2d4(puVar6[8],4);
      if (puVar7 != (undefined1 *)0x0) {
        *puVar7 = uVar15;
      }
      puVar7 = (undefined1 *)func_0x0c42d2d4(puVar6[8],2);
      if (puVar7 != (undefined1 *)0x0) {
        *puVar7 = uVar4;
      }
      if (iRam200cd9b0 == 0) {
        iRam200cd9b0 = func_0x0c3cbc10(0x2c6b328b);
      }
      uRam200a8ea0 = func_0x0c44f5cc(0x2c673004);
      isStatic(param_2,puVar6,param_1);
      if (cRam200cd81c != '\0') {
        func_0x0c25b55c(6);
        func_0x0c25b55c(4);
      }
      if (bVar2 - 0xb < 10) {
        func_0x0c06b0e8(6,0x2c6b7f3f,0x2c6bf31a,0x2c6b8d66,(uint)bVar2);
      }
      else {
        func_0x0c25b55c(3);
      }
      if ((iRam200cd8d8 == 0) && (cVar1 == '\x03')) {
        iRam200cd8d8 = func_0x0c3b4534(0xf0001,&UNK_0c2ed145,0);
      }
      return;
    }
    bVar8 = 0;
    while (uVar12 = (uint)bVar8, uVar12 < *(uint *)(pbVar13 + 6)) {
      bVar8 = bVar8 + 1;
      if (*(int *)(uVar12 * 0xc + *(int *)(pbVar13 + 10)) == 0x10) {
        *pbVar13 = 0;
        goto LAB_0c26c8b8;
      }
    }
    pbVar13 = pbVar13 + 0xe;
    bVar11 = bVar11 + 1;
  } while( true );
}


