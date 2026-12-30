// FUN_0c0c6090 @ 0xc0c6090  (thumb)

void FUN_0c0c6090(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iStack_9c;
  int iStack_98;
  int iStack_90;
  uint auStack_8c [7];
  undefined4 uStack_70;
  uint uStack_60;
  undefined2 uStack_54;
  undefined1 uStack_52;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 auStack_32 [14];
  
  iVar2 = func_0x0c0c8048();
  if (iVar2 == 0x18) {
    uVar3 = func_0x0c0c8018(param_1);
    iVar2 = FUN_0c07c538();
    if (*(char *)(iVar2 + 0x3c) == '\x02') {
      uVar4 = func_0x0c0c7be0(param_1);
      FUN_0c077ca8(uVar3,&iStack_9c);
      auStack_8c[0] = func_0x0c0c7f18(iVar2,0,0x27);
      if ((auStack_8c[0] & 0xff) == 1) {
        uVar5 = func_0x0c0c7f18(iVar2,0);
        auStack_8c[0] = uVar5;
        uVar6 = func_0x0c0c7f18(uVar3,0,0x15);
        auStack_8c[0] = uVar6;
        iVar7 = FUN_0c0c6000(iVar2);
        iVar8 = FUN_0c0c5f78(iVar2);
        iVar9 = hCi(iVar2);
        iVar7 = iVar7 + iVar8;
        if ((int)uVar5 < iVar9 - iStack_9c) {
          FUN_0c07c5e0(*(undefined4 *)(iVar2 + 0x34));
        }
        else {
          for (iVar8 = 0; bVar1 = FUN_0c07c5e0(*(undefined4 *)(iVar2 + 0x34)),
              iVar8 < (int)(uint)bVar1; iVar8 = iVar8 + 1) {
            iVar16 = FUN_0c07c548(*(undefined4 *)(iVar2 + 0x34),iVar8);
            uVar15 = *(undefined4 *)(iVar16 + 0x34);
            uVar5 = func_0x0c0c7f18(iVar16,0,0x5a);
            auStack_8c[0] = uVar5;
            uVar11 = func_0x0c0c7f18(iVar16,0,0x5b);
            auStack_8c[0] = uVar11;
            uVar3 = func_0x0c0c7ac0(uVar15);
            iVar10 = FUN_0c0ac230(uVar15,uVar3,uVar5,uVar11);
            FUN_0c080280(auStack_8c);
            uStack_70 = uVar15;
            uStack_60 = uVar5;
            uVar3 = func_0x0c0c7f18(iVar16,0,0x58);
            iVar9 = iStack_90;
            iStack_40 = -iVar7;
            uStack_54 = (undefined2)uVar3;
            uStack_52 = (undefined1)((uint)uVar3 >> 0x10);
            uStack_44 = uVar11;
            iVar13 = func_0x0c0c7f18(iVar16,0,0x11);
            iStack_3c = (((iVar9 - iVar13) - *(int *)(uVar5 + 0xc)) + 1) - iStack_98;
            uStack_34 = func_0x0c0c7f18(iVar16,0,0x59);
            auStack_32[0] = func_0x0c0c7f18(iVar16,0,0x5e);
            uStack_33 = func_0x0c0c7f18(iVar16,0,0x27);
            FUN_0c0a942c(auStack_32,&uStack_33,uVar15);
            FUN_0c0802fc(uVar4,auStack_8c,&iStack_9c);
            iVar7 = iVar7 + iVar10 + uVar6;
          }
        }
      }
      else {
        uVar5 = func_0x0c0c7f18(iVar2,0,1);
        auStack_8c[0] = uVar5;
        uVar6 = func_0x0c0c7f18(uVar3,0,0x15);
        auStack_8c[0] = uVar6;
        iVar7 = FUN_0c0c6000(iVar2);
        iVar8 = FUN_0c0c5f78(iVar2);
        iVar9 = hCi(iVar2);
        iVar16 = 0;
        for (iVar7 = iVar7 + iVar8;
            (bVar1 = FUN_0c07c5e0(*(undefined4 *)(iVar2 + 0x34)), iVar16 < (int)(uint)bVar1 &&
            (iVar7 <= (int)(uVar5 + (iVar9 - iStack_9c)))); iVar7 = iVar7 + iVar13 + uVar6) {
          iVar10 = FUN_0c07c548(*(undefined4 *)(iVar2 + 0x34),iVar16);
          uVar15 = *(undefined4 *)(iVar10 + 0x34);
          uVar11 = func_0x0c0c7f18(iVar10,0,0x5a);
          auStack_8c[0] = uVar11;
          uVar12 = func_0x0c0c7f18(iVar10,0,0x5b);
          auStack_8c[0] = uVar12;
          uVar3 = func_0x0c0c7ac0(uVar15);
          iVar13 = FUN_0c0ac230(uVar15,uVar3,uVar11,uVar12);
          FUN_0c080280(auStack_8c);
          uStack_70 = uVar15;
          uStack_60 = uVar11;
          uVar3 = func_0x0c0c7f18(iVar10,0,0x58);
          iVar8 = iStack_90;
          uStack_54 = (undefined2)uVar3;
          uStack_52 = (undefined1)((uint)uVar3 >> 0x10);
          uStack_44 = uVar12;
          iStack_40 = iVar7;
          iVar14 = func_0x0c0c7f18(iVar10,0,0x11);
          iStack_3c = (((iVar8 - iVar14) - *(int *)(uVar11 + 0xc)) + 1) - iStack_98;
          uStack_34 = func_0x0c0c7f18(iVar10,0,0x59);
          auStack_32[0] = func_0x0c0c7f18(iVar10,0,0x5e);
          uStack_33 = func_0x0c0c7f18(iVar10,0,0x27);
          FUN_0c0a942c(auStack_32,&uStack_33,uVar15);
          FUN_0c0802fc(uVar4,auStack_8c,&iStack_9c);
          iVar16 = iVar16 + 1;
        }
      }
    }
  }
  return;
}


