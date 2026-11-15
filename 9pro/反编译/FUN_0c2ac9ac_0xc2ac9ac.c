//  @ 0xc2ac9ac  (thumb)

void FUN_0c2ac9ac(int param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  undefined1 auStack_5c [24];
  byte bStack_44;
  byte bStack_43;
  char cStack_42;
  bool bStack_41;
  undefined4 uStack_40;
  char cStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  
  func_0x0c4349c0(&bStack_44,0,0x1c);
  iVar7 = func_0x0c2fe30c(0x2c670d8c,0x401);
  if (iVar7 < 0) {
    func_0x0c06b0e8(3,0x2c6d2d32,0x2c63fbee,0x2c6d49e5,0x2c670d8c);
  }
  else {
    iVar14 = func_0x0c0e5c08(iVar7,auStack_5c,0x1c);
    if (iVar14 < 0x1c) {
      func_0x0c06b0e8(4,0x2c6d2d4b,0x2c63fbee,0x2c6d49e5);
      func_0x0c2fdba4(iVar7);
    }
    else {
      iVar14 = func_0x0c071170(0x1c);
      if (iVar14 == 0) {
        func_0x0c06b0e8(3,0x2c6d2d68,0x2c6d2d60,0x2c6d49e5);
        func_0x0c2fdba4(iVar7);
        goto LAB_0c2aca22;
      }
      iVar8 = func_0x0c0e0cd0();
      func_0x0c06b0e8(6,0x2c6d2d92,0x2c63fbee,0x2c6d49e5,iVar8);
      func_0x0c4349c0(&bStack_44,0,0x1c);
      do {
        iVar9 = func_0x0c2ff458(iVar7,&bStack_44,0x1c);
        if (iVar9 != 0x1c) {
          bVar3 = false;
          goto LAB_0c2acaae;
        }
        iVar9 = func_0x0c0e0ca2(uStack_40,0,(int)cStack_3c);
        uVar10 = (uint)uStack_3a;
        func_0x0c06b0e8(6,0x2c6d2da6,0x2c63fbee,0x2c6d49e5,iVar9,uVar10);
      } while (iVar8 != iVar9);
      bVar3 = true;
      func_0x0c4349f0(iVar14,&bStack_44,0x1c);
      func_0x0c06b0e8(6,0x2c64054a,0x2c63fbee,0x2c6d49e5,1,uVar10);
LAB_0c2acaae:
      func_0x0c2fdba4(iVar7);
      if (bVar3) {
        func_0x0c0e49c8(iVar14);
        uVar10 = (uint)*(ushort *)(iVar14 + 10);
        if (uVar10 != 0) {
          iVar7 = 0;
          bStack_44 = 0;
          bStack_41 = bVar3;
          bStack_43 = (byte)(((uint)*(ushort *)(iVar14 + 0x12) * 100) / uVar10);
          cStack_42 = (char)(((uint)*(ushort *)(iVar14 + 0x12) * 10000) / uVar10) + bStack_43 * -100
          ;
          cVar4 = (char)(((uint)*(ushort *)(iVar14 + 0x10) * 100) / uVar10);
          cVar5 = (char)(((uint)*(ushort *)(iVar14 + 0xe) * 100) / uVar10);
          uStack_40 = CONCAT13(cVar5,CONCAT12(2,CONCAT11((char)(((uint)*(ushort *)(iVar14 + 0x10) *
                                                                10000) / uVar10) + cVar4 * -100,
                                                         cVar4)));
          cStack_3c = (char)(((uint)*(ushort *)(iVar14 + 0xe) * 10000) / uVar10) + cVar5 * -100;
          uStack_3b = 3;
          cVar4 = (char)(((uint)*(ushort *)(iVar14 + 0xc) * 100) / uVar10);
          pbVar13 = &bStack_44;
          uStack_3a = CONCAT11((char)(((uint)*(ushort *)(iVar14 + 0xc) * 10000) / uVar10) +
                               cVar4 * -100,cVar4);
          pbVar12 = pbVar13;
          do {
            iVar7 = iVar7 + 1;
            pbVar11 = pbVar12;
            for (iVar8 = iVar7; iVar8 != 4; iVar8 = iVar8 + 1) {
              bVar6 = pbVar11[5];
              if (pbVar12[2] < bVar6) {
                bVar1 = pbVar11[3];
                bVar2 = pbVar11[4];
                *(undefined2 *)(pbVar11 + 3) = *(undefined2 *)pbVar12;
                pbVar11[5] = pbVar12[2];
                *pbVar12 = bVar1;
                pbVar12[1] = bVar2;
                pbVar12[2] = bVar6;
              }
              pbVar11 = pbVar11 + 3;
            }
            pbVar12 = pbVar12 + 3;
          } while (iVar7 != 4);
          iVar8 = (((100 - (uint)bStack_43) - (uStack_40 & 0xff)) - (uStack_40 >> 0x18)) -
                  (uint)(byte)uStack_3a;
          iVar7 = 0;
          do {
            bVar6 = (byte)pbVar11;
            if (iVar7 < iVar8) {
              bVar6 = pbVar13[1] + 1;
            }
            if (iVar7 < iVar8) {
              pbVar13[1] = bVar6;
            }
            pbVar11 = (byte *)(uint)*pbVar13;
            iVar7 = iVar7 + 1;
            pbVar11[param_1] = pbVar13[1];
            pbVar13 = pbVar13 + 3;
          } while (iVar7 != 4);
        }
        goto LAB_0c2aca22;
      }
      func_0x0c070790();
    }
  }
  iVar14 = 0;
LAB_0c2aca22:
  func_0x0c07bbb2(iVar14);
  return;
}


