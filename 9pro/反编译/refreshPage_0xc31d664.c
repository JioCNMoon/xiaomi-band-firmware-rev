// refreshPage @ 0xc31d664  (thumb)

void refreshPage(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puStack_30;
  undefined4 *apuStack_2c [2];
  
  iVar14 = param_1[1];
  if (iVar14 == 0) {
    return;
  }
  puVar6 = (undefined2 *)func_0x0c071170(2);
  uVar13 = 1;
  *puVar6 = *(undefined2 *)(param_1 + 7);
  uVar7 = func_0x0c4288ec(uRam200d4edc,3000,1,&UNK_0c39da2d,puVar6,1);
  *param_1 = uVar7;
  cVar1 = *(char *)(iVar14 + 0xe);
  puStack_30 = *(undefined4 **)(iVar14 + 8);
  if (cVar1 == '\x05') {
    sVar3 = *(short *)((int)param_1 + 0x22) + 1;
    *(short *)((int)param_1 + 0x22) = sVar3;
    uVar10 = func_0x0c46a3cc(puStack_30[2]);
    uVar13 = uVar10;
    if (uVar10 < 0x100) {
      uVar13 = uVar10 + 2;
    }
    sVar4 = (short)uVar13;
    if (0xff < uVar10) {
      sVar4 = sVar4 + 3;
    }
    puVar8 = (undefined4 *)func_0x0c317bb6(4,sVar3,sVar4 + *(byte *)(puStack_30 + 4) + 7);
    *(undefined1 *)puVar8 = *(undefined1 *)((int)puStack_30 + 3);
    apuStack_2c[0] = (undefined4 *)((int)puVar8 + 6);
    *(char *)((int)puVar8 + 1) = (char)*(undefined2 *)((int)puStack_30 + 2);
    *(char *)((int)puVar8 + 2) = (char)((uint)*puStack_30 >> 8);
    *(char *)((int)puVar8 + 3) = (char)*puStack_30;
    *(char *)(puVar8 + 1) = (char)((ushort)*(undefined2 *)(puStack_30 + 1) >> 8);
    *(char *)((int)puVar8 + 5) = (char)*(undefined2 *)(puStack_30 + 1);
    func_0x0c31a264(apuStack_2c,puStack_30 + 2);
    puVar12 = puStack_30 + 4;
    puVar9 = apuStack_2c[0];
    puStack_30 = puVar8;
  }
  else if (cVar1 == '\a') {
    sVar3 = *(short *)((int)param_1 + 0x22) + 1;
    *(short *)((int)param_1 + 0x22) = sVar3;
    bVar2 = *(byte *)(puStack_30 + 5);
    uVar5 = func_0x0c46a3ac(*puStack_30);
    uVar10 = func_0x0c46a3cc(puStack_30[3]);
    if (uVar10 < 0x100) {
      uVar11 = uVar10 + 2;
    }
    else {
      uVar13 = uVar10 + 3;
      uVar11 = uVar10;
    }
    if (0xff < uVar10) {
      uVar11 = uVar13;
    }
    puVar8 = (undefined4 *)
             func_0x0c317bb6(6,sVar3,(uVar11 & 0xffff) + (uint)uVar5 + bVar2 + 5 & 0xffff);
    apuStack_2c[0] = puVar8;
    FUN_0c31d5fa(apuStack_2c,puStack_30);
    *(char *)apuStack_2c[0] = (char)((ushort)*(undefined2 *)(puStack_30 + 2) >> 8);
    *(char *)((int)apuStack_2c[0] + 1) = (char)*(undefined2 *)(puStack_30 + 2);
    apuStack_2c[0] = (undefined4 *)((int)apuStack_2c[0] + 2);
    func_0x0c31a264(apuStack_2c,puStack_30 + 3);
    puVar12 = puStack_30 + 5;
    puVar9 = apuStack_2c[0];
    puStack_30 = puVar8;
  }
  else {
    if (cVar1 != '\x03') goto LAB_0c31d6f4;
    sVar4 = *(short *)((int)param_1 + 0x22) + 1;
    *(short *)((int)param_1 + 0x22) = sVar4;
    bVar2 = *(byte *)((int)puStack_30 + 10);
    sVar3 = func_0x0c46a3ac(*puStack_30);
    puVar8 = (undefined4 *)func_0x0c317bb6(2,sVar4,bVar2 + 5 + sVar3);
    apuStack_2c[0] = puVar8;
    FUN_0c31d5fa(apuStack_2c,puStack_30);
    *(char *)apuStack_2c[0] = (char)((ushort)*(undefined2 *)(puStack_30 + 2) >> 8);
    puVar12 = (undefined4 *)((int)puStack_30 + 10);
    *(char *)((int)apuStack_2c[0] + 1) = (char)*(undefined2 *)(puStack_30 + 2);
    puVar9 = (undefined4 *)((int)apuStack_2c[0] + 2);
    puStack_30 = puVar8;
  }
  func_0x0c317622(puVar9,puVar12);
LAB_0c31d6f4:
  *(ushort *)(iVar14 + 0xc) =
       CONCAT11(*(undefined1 *)(puStack_30 + -1),*(undefined1 *)((int)puStack_30 + -3));
  func_0x0c46a3a0(puStack_30,*(undefined2 *)(param_1 + 7));
  return;
}


