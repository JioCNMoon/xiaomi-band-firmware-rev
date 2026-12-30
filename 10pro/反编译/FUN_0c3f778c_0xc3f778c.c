// FUN_0c3f778c @ 0xc3f778c  (thumb)

void FUN_0c3f778c(int param_1)

{
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint auStack_2c [2];
  
  puVar3 = puRam2010bf80;
  iVar13 = *(int *)(param_1 + 0x2a8);
  iVar4 = func_0x0c4c9150();
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x25c) != 0) {
      pcVar9 = (char *)(param_1 + 0x23b);
      iVar4 = param_1;
      do {
        pcVar9 = pcVar9 + 1;
        if ((*pcVar9 == '\0') && (*(int *)(iVar13 + 0x1c) < *(int *)(iVar4 + 0x40))) {
          if ((*(int *)(iVar13 + 0x1c) < 0xf0) && (0xef < *(int *)(iVar4 + 0x40))) {
            uVar6 = puVar3[10];
            iVar4 = puVar3[0xf];
            iVar14 = puVar3[0xb];
            goto LAB_0c3f7912;
          }
          break;
        }
        iVar4 = iVar4 + 0x10;
      } while ((char *)(*(int *)(param_1 + 0x25c) + param_1 + 0x23b) != pcVar9);
    }
    goto LAB_0c3f77d2;
  }
  uVar6 = puVar3[10];
  iVar4 = puVar3[0xf];
  iVar14 = puVar3[0xb];
  if (*(int *)(iVar13 + 0x1c) < 0xf0) {
LAB_0c3f7912:
    uVar7 = (uint)*(byte *)((int)puVar3 + 0x2b6);
    if (uVar7 == 0) goto LAB_0c3f791e;
LAB_0c3f78b2:
    callback(puVar3 + 0xae);
  }
  else {
    uVar7 = (uint)*(byte *)((int)puVar3 + 0x2b6);
    iVar4 = iVar4 + 0x3b100;
    iVar14 = iVar14 + 0x3b100;
    if (uVar7 != 0) goto LAB_0c3f78b2;
LAB_0c3f791e:
    auStack_2c[0] = uVar7;
    FUN_0c12a308(puVar3 + 0xae,auStack_2c);
    if (0 < (int)auStack_2c[0]) {
      FUN_0c1471fc(puVar3 + 0xae,uVar7);
    }
  }
  *(undefined1 *)((int)puVar3 + 0x2b6) = 1;
  puVar3[0xab] = puVar3[0xb];
  iVar12 = func_0x0c4c9150(uVar6);
  *(char *)(puVar3 + 0xad) = (char)iVar12;
  cVar2 = cRam200ceb7c;
  *(bool *)((int)puVar3 + 0x2b5) = *(int *)(iVar13 + 0x1c) < 0xf0;
  if (cVar2 != '\0') {
    iVar13 = FUN_0c1101a4(*puRam2010bf80,0x2808,0);
    if (iVar13 != 0) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      func_0x0c4c88b8(3,0x2cb8595c,0x266,0x2cd18e74,0x2cb85a90,iVar13,*puVar5);
    }
    callback(puRam2010bf80 + 0xb4);
    cRam200ceb7c = '\0';
  }
  if (iVar12 != 0) {
    auStack_2c[0] = 0;
    FUN_0c12a308(puRam2010bf80 + 0xb4,auStack_2c);
    if (0 < (int)auStack_2c[0]) {
      FUN_0c1471fc(puRam2010bf80 + 0xb4,0);
    }
    cRam200ceb7c = '\x01';
  }
  FUN_0c1601bc(iVar14,iVar4,0x3b100,&UNK_0c4b7325);
LAB_0c3f77d2:
  iVar4 = func_0x0c4c9150(param_1);
  if (iVar4 != 0) {
    iVar13 = puVar3[10];
    if (*(short *)(puVar3 + 0xa6) != 0) {
      *(undefined2 *)(puVar3 + 0xa6) = 0;
    }
    uVar7 = *(uint *)(iVar13 + 0x25c);
    if (uVar7 != 0) {
      iVar14 = 0;
      puVar5 = puVar3 + 0xa7;
      uVar11 = 0;
      do {
        while( true ) {
          iVar12 = iVar13 + uVar11 * 0x10;
          if (*(char *)(iVar13 + uVar11 + 0x23c) == '\0') break;
LAB_0c3f781a:
          uVar11 = uVar11 + 1 & 0xffff;
          if (uVar7 <= uVar11) goto LAB_0c3f7874;
        }
        uVar6 = *(undefined4 *)(iVar12 + 0x40);
        uVar8 = *(undefined4 *)(iVar12 + 0x44);
        uVar10 = *(undefined4 *)(iVar12 + 0x48);
        uVar1 = *(ushort *)(puVar3 + 0xa6);
        puVar3[(uint)uVar1 * 4 + 0x26] = *(undefined4 *)(iVar12 + 0x3c);
        puVar3[(uint)uVar1 * 4 + 0x27] = uVar6;
        puVar3[(uint)uVar1 * 4 + 0x28] = uVar8;
        puVar3[(uint)uVar1 * 4 + 0x29] = uVar10;
        *(ushort *)(puVar3 + 0xa6) = uVar1 + 1;
        if (iVar14 == 0) {
          uVar6 = *(undefined4 *)(iVar12 + 0x40);
          uVar8 = *(undefined4 *)(iVar12 + 0x44);
          uVar10 = *(undefined4 *)(iVar12 + 0x48);
          *puVar5 = *(undefined4 *)(iVar12 + 0x3c);
          puVar3[0xa8] = uVar6;
          puVar3[0xa9] = uVar8;
          puVar3[0xaa] = uVar10;
          uVar7 = *(uint *)(iVar13 + 0x25c);
          iVar14 = iVar4;
          goto LAB_0c3f781a;
        }
        func_0x0c4c8200(puVar5,puVar5,uVar11 * 0x10 + 0x3c + iVar13);
        uVar7 = *(uint *)(iVar13 + 0x25c);
        uVar11 = uVar11 + 1 & 0xffff;
      } while (uVar11 < uVar7);
    }
LAB_0c3f7874:
    puVar3[0xc] = puVar3[0xb];
    if (puVar3[0xb] != puVar3[0xd]) {
      puVar3[0xb] = puVar3[0xd];
      return;
    }
    puVar3[0xb] = puVar3[0xe];
  }
  return;
}


