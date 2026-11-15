// nandflash_mark_bad_block @ 0xc4537f0  (thumb)

undefined4 nandflash_mark_bad_block(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char cStack_4c;
  char cStack_4b;
  undefined1 uStack_4a;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];
  
  iVar1 = func_0x0c2fe30c(0x2c670c5d,0x401);
  if (iVar1 == -1) {
    func_0x0c06b0e8(3,0x2c77cd84,0x2c63fb00,0x2c77e412);
    uVar12 = 0xffffffff;
  }
  else {
    func_0x0c4349c0(auStack_40,0,0x18);
    func_0x0c4349c0(&uStack_54,0);
    iVar2 = func_0x0c2ff458(iVar1,auStack_40,0x18);
    if (iVar2 == 0x18) {
      func_0x0c06b470(0);
      uVar14 = func_0x0c0e0c30();
      iVar2 = (int)((ulonglong)uVar14 >> 0x20);
      uVar3 = (uint)uVar14;
      if (iVar2 < (int)(uint)(uVar3 < 0x263b80)) {
        uVar14 = 0x263b80;
      }
      uVar9 = (uint)uVar14 - 0x263b80;
      iVar10 = (int)((ulonglong)uVar14 >> 0x20) - (uint)((uint)uVar14 < 0x263b80);
      iVar4 = func_0x0c07110c(0x1e,0x14);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c77cdb3,0x2c63fb00,0x2c77e412);
        uVar12 = 0xffffffff;
      }
      else {
        iVar13 = 0;
        while (iVar5 = func_0x0c2ff458(iVar1,&uStack_54), iVar5 == 0x14) {
          lVar15 = func_0x0c0e0c6c(uStack_50,0,(int)cStack_4c);
          iVar5 = (int)((ulonglong)lVar15 >> 0x20);
          uVar6 = (uint)lVar15;
          if ((((int)((iVar5 - iVar10) - (uint)(uVar6 < uVar9)) < 0 ==
                (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)(uVar6 < uVar9)))) &&
              ((int)((iVar2 - iVar5) - (uint)(uVar3 < uVar6)) < 0 ==
               (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar3 < uVar6))))) &&
             (cStack_4b != '\0')) {
            lVar15 = lVar15 - CONCAT44(iVar10,uVar9);
            uVar6 = func_0x0c486984((int)lVar15,(int)((ulonglong)lVar15 >> 0x20),0x15180,0);
            if (uVar6 < 0x1e) {
              puVar8 = &uStack_54;
              puVar11 = (undefined4 *)(uVar6 * 0x14 + iVar4);
              do {
                uVar12 = *puVar8;
                uVar7 = puVar8[1];
                puVar8 = puVar8 + 2;
                *puVar11 = uVar12;
                puVar11[1] = uVar7;
                puVar11 = puVar11 + 2;
              } while (puVar8 != &uStack_44);
              *puVar11 = *puVar8;
              func_0x0c06b0e8(4,0x2c77cde9,0x2c63fb00,0x2c77e412,uVar6,uStack_4a);
              iVar13 = iVar13 + 1;
            }
            else {
              func_0x0c06b0e8(4,0x2c77cdcc,0x2c63fb00,0x2c77e412,uVar6);
            }
          }
        }
        func_0x0c06b0e8(6,0x2c77cdff,0x2c63fb00,0x2c77e412,iVar13);
        if (iVar13 == 0) {
          func_0x0c070790(iVar4);
          uVar12 = 0;
        }
        else {
          uVar12 = 0x1e;
          *param_1 = iVar4;
        }
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c77cd9a,0x2c63fb00,0x2c77e412);
      uVar12 = 0;
    }
    func_0x0c2fdba4(iVar1);
  }
  return uVar12;
}


