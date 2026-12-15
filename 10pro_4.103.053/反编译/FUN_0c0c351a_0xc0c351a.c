// FUN_0c0c351a @ 0xc0c351a  (thumb)

int FUN_0c0c351a(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar10;
  undefined4 unaff_r8;
  uint uVar11;
  bool in_ZR;
  bool in_CY;
  bool bVar12;
  
  if (in_CY && !in_ZR) {
    FUN_0c0ee2b0(0,0x200a3f87);
    func_0x0c0eec3c(0x200a37ea,0x6aa,0x200a3f99);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0x18 + 0x200b8798) != '\0') {
    if (*(char *)(param_1 + 0x200b8794) != '\0') {
      return 10;
    }
    uVar2 = FUN_0c0c4378();
    if ((uVar2 & 0x1000000) == 0) {
      param_4 = 0;
    }
    uVar2 = *(uint *)(param_1 * 0x18 + 0x200b87a0);
    if (param_1 == 0) {
      if ((uRam200b87a8 & 8) == 0) {
        uVar10 = 0x1000;
        uVar11 = 0x8000;
      }
      else {
        uVar10 = 0x2000;
        uVar11 = 0x10000;
      }
    }
    else {
      uVar10 = 0x1000;
      uVar11 = 0x8000;
    }
    uVar9 = param_2 & 0xffffff;
    if (uVar9 < uVar2) {
      if (uVar2 - uVar9 < param_3) {
        iVar7 = 0xc;
      }
      else {
        uVar4 = uVar10 - 1 & uVar9;
        uVar8 = param_3;
        if (uVar4 != 0) {
          uVar8 = param_3 + uVar4;
          uVar9 = uVar9 - uVar4;
        }
        uVar6 = uVar10 - 1 & uVar8;
        if (uVar6 != 0) {
          uVar8 = (uVar8 + uVar10) - uVar6;
        }
        uVar1 = FUN_0c0c4510(param_1,param_4,uVar4,uVar6,param_1,param_2,param_3,unaff_r4,unaff_r5,
                             unaff_r6,unaff_r7,unaff_r8);
        if ((uVar9 == 0) && (uVar2 <= uVar8)) {
          iVar7 = FUN_0c0c4e00(param_1,0,4,param_4);
        }
        else {
          iVar7 = 0;
          while ((uVar8 != 0 && (iVar7 == 0))) {
            if ((uVar8 < uVar11) || ((uVar11 - 1 & uVar9) != 0)) {
              iVar7 = FUN_0c0c4e00(param_1,uVar9,1,param_4);
              if (uVar10 < uVar8) {
                uVar8 = uVar8 - uVar10;
              }
              else {
                uVar8 = 0;
              }
              uVar9 = uVar9 + uVar10;
            }
            else {
              iVar7 = FUN_0c0c4e00(param_1,uVar9,2,param_4);
              uVar8 = uVar8 - uVar11;
              uVar9 = uVar9 + uVar11;
            }
          }
        }
        FUN_0c0c4568(param_1,param_4,uVar1);
        iVar5 = 0x200b8794;
        bVar12 = iVar7 == 1;
        if (bVar12) {
          uVar3 = 2;
        }
        else {
          uVar3 = 0;
        }
        if (bVar12) {
          *(undefined1 *)(param_1 + 0x200b8794) = uVar3;
          iVar5 = 0x200b878c;
        }
        if (bVar12) {
          *(uint *)(iVar5 + param_1 * 4) = uVar9;
          *(uint *)(param_1 * 4 + 0x200b877c) = uVar8;
        }
        else {
          *(undefined1 *)(iVar5 + param_1) = uVar3;
        }
      }
    }
    else {
      iVar7 = 0xb;
    }
    return iVar7;
  }
  FUN_0c0ee2b0(0,0x200a3faf);
  func_0x0c0eec3c(0x200a37ea,0x6ab,0x200a3fc3);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


