// FUN_0c0c35ae @ 0xc0c35ae  (thumb)

int FUN_0c0c35ae(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_r4;
  uint uVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool in_ZR;
  bool in_CY;
  bool bVar14;
  
  if (in_CY && !in_ZR) {
    FUN_0c0ee2b0(0,0x200a3f87);
    func_0x0c0eec3c(0x200a37d0,0x6c3,0x200a3f99);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0x18 + 0x200b8798) != '\0') {
    iVar2 = FUN_0c0c4378();
    if ((iVar2 << 7 < 0) && (*(char *)(param_1 + 0x200b8794) == '\x02')) {
      iVar2 = FUN_0c0c4fe4(param_1,param_2);
      if (iVar2 != 1) {
        uVar7 = *(uint *)(param_1 * 4 + 0x200b877c);
        if (uVar7 != 0) {
          uVar4 = *(uint *)(param_1 * 4 + 0x200b878c);
          uVar13 = *(uint *)(param_1 * 0x18 + 0x200b87a0);
          if (param_1 == 0) {
            if ((uRam200b87a8 & 8) == 0) {
              uVar11 = 0x1000;
              uVar12 = 0x8000;
            }
            else {
              uVar11 = 0x2000;
              uVar12 = 0x10000;
            }
          }
          else {
            uVar11 = 0x1000;
            uVar12 = 0x8000;
          }
          uVar10 = uVar4 & 0xffffff;
          if (uVar10 < uVar13) {
            if (uVar13 - uVar10 < uVar7) {
              iVar2 = 0xc;
            }
            else {
              uVar5 = uVar11 - 1 & uVar10;
              uVar9 = uVar7;
              if (uVar5 != 0) {
                uVar9 = uVar7 + uVar5;
                uVar10 = uVar10 - uVar5;
              }
              uVar8 = uVar11 - 1 & uVar9;
              if (uVar8 != 0) {
                uVar9 = (uVar9 + uVar11) - uVar8;
              }
              uVar1 = FUN_0c0c4510(param_1,param_2,uVar5,uVar8,param_1,uVar4,uVar7,unaff_r4,unaff_r5
                                   ,unaff_r6);
              if ((uVar10 == 0) && (uVar13 <= uVar9)) {
                iVar2 = FUN_0c0c4e00(param_1,0,4,param_2);
              }
              else {
                iVar2 = 0;
                while ((uVar9 != 0 && (iVar2 == 0))) {
                  if ((uVar9 < uVar12) || ((uVar12 - 1 & uVar10) != 0)) {
                    iVar2 = FUN_0c0c4e00(param_1,uVar10,1,param_2);
                    if (uVar11 < uVar9) {
                      uVar9 = uVar9 - uVar11;
                    }
                    else {
                      uVar9 = 0;
                    }
                    uVar10 = uVar10 + uVar11;
                  }
                  else {
                    iVar2 = FUN_0c0c4e00(param_1,uVar10,2,param_2);
                    uVar9 = uVar9 - uVar12;
                    uVar10 = uVar10 + uVar12;
                  }
                }
              }
              FUN_0c0c4568(param_1,param_2,uVar1);
              iVar6 = 0x200b8794;
              bVar14 = iVar2 == 1;
              if (bVar14) {
                uVar3 = 2;
              }
              else {
                uVar3 = 0;
              }
              if (bVar14) {
                *(undefined1 *)(param_1 + 0x200b8794) = uVar3;
                iVar6 = 0x200b878c;
              }
              if (bVar14) {
                *(uint *)(iVar6 + param_1 * 4) = uVar10;
                *(uint *)(param_1 * 4 + 0x200b877c) = uVar9;
              }
              else {
                *(undefined1 *)(iVar6 + param_1) = uVar3;
              }
            }
          }
          else {
            iVar2 = 0xb;
          }
          return iVar2;
        }
        *(undefined1 *)(param_1 + 0x200b8794) = 0;
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 10;
    }
    return iVar2;
  }
  FUN_0c0ee2b0(0,0x200a3faf);
  func_0x0c0eec3c(0x200a37d0,0x6c4,0x200a3fc3);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


