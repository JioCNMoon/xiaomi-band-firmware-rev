// FUN_0c698ecc @ 0xc698ecc  (thumb)

void FUN_0c698ecc(int param_1)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  undefined1 auStack_2b4 [124];
  undefined1 auStack_238 [8];
  undefined1 uStack_230;
  undefined1 auStack_22c [172];
  undefined4 uStack_180;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 auStack_170 [2];
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined1 uStack_166;
  short sStack_164;
  undefined1 uStack_162;
  undefined1 uStack_161;
  undefined2 uStack_15a;
  undefined1 uStack_158;
  undefined1 uStack_156;
  short sStack_154;
  undefined1 uStack_150;
  byte bStack_14f;
  undefined1 uStack_14e;
  undefined1 uStack_14d;
  undefined4 uStack_18;
  
  if (*(int *)(param_1 + 0x118) == 0) {
    uStack_18 = 0x2cdcf000;
    FUN_0ca4ef40(3,0,0x2cc44718,0x2cc65e90);
    return;
  }
  pcVar9 = *(char **)(param_1 + 0x114);
  if (*pcVar9 != '\b') {
    uStack_18 = 0x2cdcf000;
    FUN_0ca4ef40(3,0,0x2cc44740,0x2cc65e90);
    return;
  }
  cVar13 = pcVar9[1];
  if (cVar13 != '\v') {
    if (cVar13 == 'y') {
      pbVar4 = *(byte **)(pcVar9 + 0x14);
      if (pbVar4 == (byte *)0x0) {
        uStack_178 = 0x2cdcefa4;
        FUN_0ca4ef40(3,0,0x2cc64a64,0x2cc65e90);
      }
      else {
        func_0x0c596e18(auStack_170,0,0x160);
        uStack_174 = (uint)*pbVar4;
        auStack_170[0] = 0xa7908;
        if (uStack_174 != 1) {
          uStack_178 = 0x2cdcefa4;
          FUN_0ca4ef40(6,0,0x2cc64a88,0x2cc65e90);
          return;
        }
        uStack_178 = 0x2cdcef8c;
        FUN_0ca4ef40(6,0,0x2cc64ab8,0x2cc65e90);
        uStack_178 = 0x2cdcefa4;
        uStack_174 = 0xffffffff;
        FUN_0ca4ef40(6,0,0x2cc64aec,0x2cc65e90);
        uStack_168 = 3;
        FUN_0c8ee6ac(auStack_170,0);
      }
      return;
    }
    if (cVar13 == '\n') {
      func_0x0c596e18(&uStack_178,0,0x160);
      auStack_170[0] = CONCAT22(auStack_170[0]._2_2_,8);
      uStack_178 = 0xa0a08;
      pbVar4 = (byte *)FUN_0c69a2a0();
      iVar10 = *pbVar4 - 1;
      if (iVar10 != 0) {
        iVar10 = 1;
      }
      uStack_15a = 0x101;
      uStack_168 = (undefined1)iVar10;
      switch(pbVar4[1]) {
      case 1:
        uStack_167 = 0;
        break;
      case 2:
        uStack_167 = 1;
        break;
      case 3:
        uStack_167 = 10;
        break;
      case 4:
        uStack_167 = 0x1e;
      }
      uStack_166 = pbVar4[3] == 1;
      uVar11 = pbVar4[4] - 1;
      uVar12 = uVar11;
      if (uVar11 < 6) {
        uVar12 = 0x5a;
      }
      if (uVar11 < 6) {
        sStack_164 = (ushort)pbVar4[4] * 10 + (short)uVar12;
      }
      else {
        sStack_164 = 0;
      }
      uStack_158 = 1;
      uStack_156 = pbVar4[5] == 1;
      bVar1 = pbVar4[6];
      if (bVar1 == 1) {
        sStack_154 = 0x28;
      }
      else if (bVar1 == 2) {
        sStack_154 = 0x2d;
      }
      else {
        sStack_154 = sStack_164;
        if (bVar1 == 3) {
          sStack_154 = 0x32;
        }
      }
      uStack_150 = 1;
      bStack_14f = pbVar4[2];
      if (bStack_14f != 1) {
        bStack_14f = 2;
      }
      iVar10 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc444e0,0x2cc5cd0c,0);
      if (iVar10 != 0) {
        uVar5 = FUN_0c1ff808(iVar10,0x2cc5cd28);
        uVar6 = FUN_0c1ff808(iVar10,0x2cc5cd38);
        iVar7 = FUN_0c200248(uVar5);
        if ((iVar7 != 0) && (iVar7 = FUN_0c200264(uVar6), iVar7 != 0)) {
          uStack_162 = 1;
          iVar7 = FUN_0c200248(uVar6);
          if (iVar7 != 0) {
            iVar7 = 1;
          }
          uStack_161 = (undefined1)iVar7;
        }
        uVar5 = FUN_0c1ff808(iVar10,0x2cc5cd48);
        uVar6 = FUN_0c1ff808(iVar10,0x2cc5cd60);
        iVar7 = FUN_0c200248(uVar5);
        if ((iVar7 != 0) && (iVar7 = FUN_0c200264(uVar6), iVar7 != 0)) {
          uStack_14e = 1;
          iVar7 = FUN_0c200248(uVar6);
          if (iVar7 == 0) {
            uStack_14d = 2;
          }
          else {
            uStack_14d = 1;
          }
        }
        FUN_0c1feff0(iVar10);
      }
      iVar10 = FUN_0c8ee6ac(&uStack_178,0);
      if (iVar10 < 0) {
        uStack_180 = 0x2cdcefe4;
        FUN_0ca4ef40(3,0,0x2cc64a20,0x2cc65e90);
        return;
      }
      return;
    }
    return;
  }
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0xa0b08;
  puVar8 = (undefined1 *)FUN_0c69a2a0();
  if (pcVar9[0x10] != '\0') {
    if (pcVar9[0x10] == '\x01') {
      *puVar8 = 2;
    }
    goto LAB_0c698c84;
  }
  *puVar8 = 1;
  switch(pcVar9[0x11]) {
  case '\0':
    puVar8[1] = 1;
    break;
  case '\x01':
    puVar8[1] = 2;
    break;
  default:
    goto FUN_0c698c62;
  case '\n':
    puVar8[1] = 3;
    break;
  case '\x1e':
    puVar8[1] = 4;
  }
LAB_0c698c84:
  if (pcVar9[0x12] == '\0') {
    puVar8[3] = 2;
LAB_0c698d28:
    if (pcVar9[0x20] != '\0') {
      if (pcVar9[0x22] == '\0') {
        puVar8[5] = 2;
      }
      else {
        puVar8[5] = 1;
        sVar3 = *(short *)(pcVar9 + 0x24);
        if (sVar3 == 0x28) {
          puVar8[6] = 1;
        }
        else if (sVar3 == 0x2d) {
          puVar8[6] = 2;
        }
        else {
          if (sVar3 != 0x32) goto FUN_0c698c62;
          puVar8[6] = 3;
        }
      }
    }
    if (pcVar9[0x28] != '\0') {
      cVar13 = pcVar9[0x29];
      if (cVar13 != '\x01') {
        cVar13 = '\x02';
      }
      puVar8[2] = cVar13;
    }
    FUN_0c69810c(puVar8,0x20);
    FUN_0c8f7474(0x50003,0,1);
    iVar10 = FUN_0c20010c();
    if (iVar10 != 0) {
      FUN_0c1ffa50(iVar10,0x2cc5cd28,pcVar9[0x16]);
      FUN_0c1ffa50(iVar10,0x2cc5cd38,pcVar9[0x17]);
      FUN_0c1ffa50(iVar10,0x2cc5cd48,pcVar9[0x2a]);
      FUN_0c1ffa50(iVar10,0x2cc5cd60,pcVar9[0x2b] == '\x01');
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc444e0,0x2cc5cd0c,iVar10);
      FUN_0c1feff0(iVar10);
    }
    func_0x0c596e18(auStack_2b4,0,0x7c);
    FUN_0c698b20(auStack_2b4);
    func_0x0c596e18(auStack_238,0,200);
    auStack_238[0] = 5;
    uStack_230 = 2;
    func_0x0c595e30(auStack_22c,auStack_2b4,0x7c);
    FUN_0c903338(auStack_238);
    FUN_0ca4ef40(6,0,0x2cc64b10,0x2cc65e90,0x2cdcefc8);
    FUN_0c5f49c4(auStack_2b4);
    uStack_230 = 0xd;
    func_0x0c595e30(auStack_22c,auStack_2b4,0x7c);
    FUN_0c903338(auStack_238);
    FUN_0ca4ef40(6,0,0x2cc64b30,0x2cc65e90,0x2cdcefc8);
  }
  else {
    puVar8[3] = 1;
    uVar2 = *(ushort *)(pcVar9 + 0x14);
    if (uVar2 < 0x97) {
      if (uVar2 < 0x78) {
        if (uVar2 == 100) {
          puVar8[4] = 1;
        }
        else {
          if (uVar2 != 0x6e) goto FUN_0c698c62;
          puVar8[4] = 2;
        }
      }
      else {
        switch(uVar2) {
        case 0x78:
          puVar8[4] = 3;
          break;
        default:
          goto FUN_0c698c62;
        case 0x82:
          puVar8[4] = 4;
          break;
        case 0x8c:
          puVar8[4] = 5;
          break;
        case 0x96:
          puVar8[4] = 6;
        }
      }
      goto LAB_0c698d28;
    }
FUN_0c698c62:
    uStack_168 = 3;
  }
  FUN_0c8ee6ac(auStack_170,0);
  return;
}


