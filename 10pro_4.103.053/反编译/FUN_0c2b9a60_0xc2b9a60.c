// FUN_0c2b9a60 @ 0xc2b9a60  (thumb)

int FUN_0c2b9a60(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r7;
  byte unaff_r8;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 auStack_8d0 [534];
  undefined4 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  byte abStack_5c [4];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  byte bStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  byte bStack_2c;
  undefined1 auStack_28 [4];
  
  uVar8 = *(uint *)(param_1 + 0x8a8);
  if (uVar8 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0x860;
    uVar6 = 0;
    do {
      puVar10 = (undefined4 *)(param_1 + iVar5);
      uVar2 = puVar10[1];
      uVar3 = puVar10[2];
      uVar4 = puVar10[3];
      *(undefined4 *)((int)auStack_8d0 + iVar5) = *puVar10;
      *(undefined4 *)((int)auStack_8d0 + iVar5 + 4) = uVar2;
      *(undefined4 *)((int)auStack_8d0 + iVar5 + 8) = uVar3;
      *(undefined4 *)((int)auStack_8d0 + iVar5 + 0xc) = uVar4;
      uVar2 = puVar10[5];
      *(undefined4 *)((int)auStack_8d0 + iVar5 + 0x10) = puVar10[4];
      *(undefined4 *)((int)auStack_8d0 + iVar5 + 0x14) = uVar2;
      FUN_0c29e2c0(param_1 + iVar5,0x4000000);
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x18;
    } while (uVar6 < *(uint *)(param_1 + 0x8a8));
    *(undefined4 *)(param_1 + 0x8a8) = 0;
    uVar2 = FUN_0c29e4d4(auStack_70);
    uStack_78 = FUN_0c29e4f4(auStack_70);
    iVar5 = FUN_0c2b9648(param_1,uStack_60,~abStack_5c[0] & 1,uVar2);
    FUN_0c29e2d8(auStack_70);
    if (uVar8 != 1) {
      if (iVar5 == 0) {
        uVar2 = FUN_0c29e4d4(auStack_58);
        uStack_78 = FUN_0c29e4f4(auStack_58);
        iVar5 = FUN_0c2b9648(param_1,uStack_48,~bStack_44 & 1,uVar2);
        FUN_0c29e2d8(auStack_58);
        if (uVar8 == 2) {
          return iVar5;
        }
        if (iVar5 == 0) {
          uVar2 = FUN_0c29e4d4(auStack_40);
          uStack_78 = FUN_0c29e4f4(auStack_40);
          iVar5 = FUN_0c2b9648(param_1,uStack_30,~bStack_2c & 1,uVar2);
          FUN_0c29e2d8(auStack_40);
          if (uVar8 == 3) {
            return iVar5;
          }
          if (iVar5 == 0) {
            uVar2 = FUN_0c29e4d4(auStack_28);
            uStack_78 = FUN_0c29e4f4(auStack_28);
            iVar5 = FUN_0c2b9648(param_1,unaff_r7,~unaff_r8 & 1,uVar2);
            FUN_0c29e2d8(auStack_28);
            if (uVar8 == 4) {
              return iVar5;
            }
            uVar6 = 4;
            puVar9 = &stack0xfffffff0;
            while (iVar5 == 0) {
              bVar1 = abStack_5c[uVar6 * 0x18];
              uVar3 = *(undefined4 *)(puVar9 + 0x10);
              uVar2 = FUN_0c29e4d4(puVar9);
              uStack_78 = FUN_0c29e4f4(puVar9);
              iVar5 = FUN_0c2b9648(param_1,uVar3,~bVar1 & 1,uVar2);
              uVar6 = uVar6 + 1;
              FUN_0c29e2d8(puVar9);
              if (uVar8 == uVar6) {
                return iVar5;
              }
              puVar9 = puVar9 + 0x18;
            }
            uVar6 = uVar6 + 1;
            FUN_0c29e2d8(puVar9);
            if (uVar8 == uVar6) {
              return iVar5;
            }
          }
          else {
            FUN_0c29e2d8(auStack_28);
            if (uVar8 == 4) {
              return iVar5;
            }
            uVar6 = 4;
          }
        }
        else {
          FUN_0c29e2d8(auStack_40);
          if (uVar8 == 3) {
            return iVar5;
          }
          uVar6 = 3;
        }
      }
      else {
        FUN_0c29e2d8(auStack_58);
        if (uVar8 == 2) {
          return iVar5;
        }
        uVar6 = 2;
      }
      iVar7 = uVar6 * 0x18;
      FUN_0c29e2d8(auStack_70 + uVar6 * 0x18);
      if (((uVar6 + 1 < uVar8) && (FUN_0c29e2d8(auStack_70 + iVar7 + 0x18), uVar6 + 2 < uVar8)) &&
         (FUN_0c29e2d8(auStack_70 + iVar7 + 0x30), uVar6 + 3 < uVar8)) {
        FUN_0c29e2d8(auStack_70 + iVar7 + 0x48);
        for (uVar6 = uVar6 + 4; uVar6 < uVar8; uVar6 = uVar6 + 1) {
          FUN_0c29e2d8(auStack_70 + uVar6 * 0x18);
        }
      }
    }
  }
  return iVar5;
}


