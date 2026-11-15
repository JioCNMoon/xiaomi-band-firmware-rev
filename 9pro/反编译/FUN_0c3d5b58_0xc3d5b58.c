//  @ 0xc3d5b58  (thumb)

void FUN_0c3d5b58(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar9 = *(byte *)(param_2 + 2) & 0x7f;
  puVar10 = (ushort *)param_2[4];
  iVar11 = *param_2;
  if (uVar9 != uRam200adbc8) {
    iVar4 = func_0x0c1c098c(0x2c754994);
    if (iVar4 != 1) {
      return;
    }
    if (uVar9 != uRam200adbc8) {
      if (uVar9 != uRam200adbe0) {
        return;
      }
      uVar1 = *puVar10;
      uVar9 = (uint)uVar1;
      if (*(ushort *)(iVar11 + 0x84) == uVar9) {
        return;
      }
      *(ushort *)(iVar11 + 0x84) = uVar1;
      func_0x0c1def2c(iVar11,uVar9);
      func_0x0c1bc880(iVar11);
      uVar5 = func_0x0c1bbcd8(iVar11);
      uVar6 = func_0x0c1bc44c(iVar11);
      uVar12 = FixedToFP(uVar9,0x20,0x20,8,0,0);
      uVar13 = func_0x0c486028(uVar12);
      uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar12 = (undefined4)uVar13;
      uVar13 = func_0x0c486004((int)(short)((*(short *)(iVar11 + 0x18) + 1) -
                                           *(short *)(iVar11 + 0x14)));
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = func_0x0c486004(uVar5);
      uVar14 = func_0x0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar12,uVar7);
      uVar15 = func_0x0c4860d8((int)uVar13,uVar8,uVar12,uVar7);
      uVar13 = func_0x0c485d68((int)uVar13,uVar8,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar13 = func_0x0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
      uVar13 = func_0x0c485d68((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                               (int)((ulonglong)uVar13 >> 0x20));
      uVar14 = func_0x0c486004((int)(short)((*(short *)(iVar11 + 0x1a) + 1) -
                                           *(short *)(iVar11 + 0x16)));
      uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar15 = func_0x0c486004(uVar6);
      uVar15 = func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar12,uVar7);
      uVar16 = func_0x0c4860d8((int)uVar14,uVar5,uVar12,uVar7);
      uVar14 = func_0x0c485d68((int)uVar14,uVar5,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar14 = func_0x0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
      func_0x0c485d68((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
      sVar2 = func_0x0c486638();
      sVar3 = func_0x0c486638((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      func_0x0c1baf42(iVar11,(int)sVar3,(int)sVar2);
      return;
    }
  }
  if (*(int *)(iVar11 + 0x80) != 0) {
    if (puVar10 == (ushort *)0x0) {
      func_0x0c06b0e8(6,0x2c75249a,0x2c69dc67,0x2c75425f);
      func_0x0c46e628(iVar11);
      if (*(int *)(*(int *)(iVar11 + 0x80) + 0xc) != 0) {
        func_0x0c46e654(iVar11);
        func_0x0c460084(iVar11,0);
      }
    }
    else {
      func_0x0c06b0e8(6,0x2c752474,0x2c69dc67,0x2c75425f,
                      *(undefined4 *)(*(int *)(iVar11 + 0x80) + 0xc));
      if (*(int *)(*(int *)(iVar11 + 0x80) + 0xc) != 0) {
        func_0x0c472374(iVar11);
      }
      func_0x0c47233c(iVar11);
    }
  }
  return;
}


