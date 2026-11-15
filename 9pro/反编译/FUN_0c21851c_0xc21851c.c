//  @ 0xc21851c  (thumb)

void FUN_0c21851c(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c699da0,0x2c69bdd3);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar7 = 0x2c685832;
LAB_0c21853c:
    uVar3 = 4;
  }
  else {
    pcVar9 = *(char **)(param_1 + 0x18);
    if (*pcVar9 == '\x14') {
      uVar8 = (uint)(byte)pcVar9[1];
      func_0x0c06b0e8(6,0x2c699efb,0x2c699da0,0x2c69bdd3,uVar8);
      if (pcVar9[1] != '\r') {
        if (pcVar9[1] != '\x0f') {
          return;
        }
        func_0x0c06b0e8(6,0x2c699ff3,0x2c699da0,0x2c69bdd3,uVar8);
        FUN_0c218370(iRam200cad80,iRam200cad84);
        if (iRam200cade0 != 0) {
          FUN_0c2184ec();
        }
        if (puRam200cad7c == (ushort *)0x0) {
          return;
        }
        FUN_0c216a28(*(undefined4 *)(puRam200cad7c + 2),pcVar9 + 0x10,1);
        return;
      }
      func_0x0c06b0e8(6,0x2c699f12,0x2c699da0,0x2c69bdd3,uVar8);
      uVar2 = *(ushort *)(pcVar9 + 0x10);
      if (iRam200cad80 == 0 && iRam200cad84 == 0) {
        uVar7 = 0x2c699fc0;
        goto LAB_0c21853c;
      }
      if (puRam200cad7c != (ushort *)0x0) {
        FUN_0c2170bc();
      }
      puVar4 = (ushort *)func_0x0c071170(8);
      *puVar4 = *(ushort *)(pcVar9 + 0x10);
      puRam200cad7c = puVar4;
      uVar7 = func_0x0c071170((uint)*(ushort *)(pcVar9 + 0x10) * 0x18);
      *(undefined4 *)(puVar4 + 2) = uVar7;
      for (iVar13 = 0; iVar13 < (int)(uint)*(ushort *)(pcVar9 + 0x10); iVar13 = iVar13 + 1) {
        iVar11 = iVar13 * 0x18;
        puVar10 = (undefined8 *)(*(int *)(pcVar9 + 0x14) + iVar11);
        func_0x0c06b0e8(6,0x2c699f39,0x2c699da0,0x2c69bdd3,*(undefined4 *)(puVar10 + 2));
        puVar4 = puRam200cad7c;
        *(undefined8 *)(*(int *)(puRam200cad7c + 2) + iVar11) = *puVar10;
        *(undefined8 *)(*(int *)(puVar4 + 2) + iVar11 + 8) = puVar10[1];
        iVar5 = *(int *)(puVar4 + 2);
        uVar7 = func_0x0c06756c(*(undefined4 *)(puVar10 + 2));
        *(undefined4 *)(iVar11 + iVar5 + 0x10) = uVar7;
      }
      if (uVar2 == 1) {
        FUN_0c218418(*(undefined4 *)(puRam200cad7c + 2));
        return;
      }
      if (1 < uVar2) {
        FUN_0c218370(iRam200cad80,iRam200cad84);
        iVar13 = iRam200cad78;
        func_0x0c1c2cf2(iRam200cad78);
        uVar7 = func_0x0c0645e0(0x2c699a82);
        uVar7 = func_0x0c4340b0(iVar13,uVar7,0);
        iVar5 = func_0x0c1c073c(uVar7,0xffffffff);
        if (iVar5 != 0) {
          func_0x0c1c303a(iVar5,0xffffffff,0);
        }
        *(undefined1 *)(iVar13 + 0x2a) = 2;
        *(byte *)(iVar13 + 0x34) = *(byte *)(iVar13 + 0x34) & 0xfe;
        func_0x0c1bb38a(iVar13);
        iVar5 = func_0x0c1debbc(iVar13);
        uVar7 = func_0x0c0645e0(0x2c699f6d);
        func_0x0c1e3e08(iVar5,uVar7);
        uVar7 = func_0x0c2f3b20(0x200c90b8);
        func_0x0c1c305a(iVar5,uVar7,0);
        func_0x0c1bafe2(iVar5,1,0x10,0x44);
        func_0x0c1c303a(iVar5,0xffaaaaaa,0);
        func_0x0c1c308a(iVar5,1,0);
        puVar4 = puRam200cad7c;
        if (puRam200cad7c != (ushort *)0x0) {
          puVar4 = (ushort *)(uint)*puRam200cad7c;
        }
        iVar12 = 0;
        iVar11 = 0;
        while( true ) {
          if ((int)puVar4 <= iVar12) {
            return;
          }
          if ((puRam200cad7c == (ushort *)0x0) || ((int)(uint)*puRam200cad7c <= iVar12)) break;
          iVar14 = iVar12 * 0x18 + *(int *)(puRam200cad7c + 2);
          iVar6 = func_0x0c1f02b4(iVar13);
          func_0x0c1f5ad4(iVar6,0x2c699f7e,*(undefined4 *)(iVar14 + 0x10),0,0,0,0);
          uVar7 = 0;
          if (iVar11 == 0) {
            uVar7 = 0xfffffff4;
            uVar3 = 0xd;
            iVar11 = iVar5;
          }
          else {
            uVar3 = 0xe;
          }
          func_0x0c1bc8b8(iVar6,iVar11,uVar3,uVar7,8);
          func_0x0c1c1158(iVar6,&UNK_0c296a59,7,iVar14);
          func_0x0c1f67f8(iVar6,2);
          iVar12 = iVar12 + 1;
          iVar11 = iVar6;
        }
        func_0x0c1f02b4(iVar13);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc218798);
        (*pcVar1)();
      }
      uVar7 = 0x2c699fa4;
    }
    else {
      uVar7 = 0x2c68585a;
    }
    uVar3 = 3;
  }
  func_0x0c06b0e8(uVar3,uVar7,0x2c699da0,0x2c69bdd3);
  return;
}


