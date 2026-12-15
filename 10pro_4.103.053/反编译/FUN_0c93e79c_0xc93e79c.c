// FUN_0c93e79c @ 0xc93e79c  (thumb)

int FUN_0c93e79c(undefined4 param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uStack_d4;
  int *piStack_cc;
  undefined1 uStack_c1;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined2 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  byte bStack_90;
  undefined1 auStack_8c [8];
  undefined4 uStack_84;
  undefined4 uStack_7c;
  
  iStack_c0 = -1;
  FUN_0c93f418(6,0x2cce2bb8,0x2ce0be0c);
  if (((param_2 == 0) || (param_4 == 0)) || (param_5 == (uint *)0x0)) {
    FUN_0c93f418(3,0x2cce2bc4);
    return 0xffff;
  }
  iStack_c0 = FUN_0c93f460(param_2,1);
  if (iStack_c0 < 0) {
    FUN_0c93f418(3,0x2cce2bf0,param_2);
  }
  else {
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    iStack_bc = 0;
    uVar1 = FUN_0c93f3f0();
    iVar2 = FUN_0c93e638(iStack_c0,param_1,uVar1,&iStack_bc);
    if (iVar2 == 0) {
      FUN_0c93f418(6,0x2cce2c28,param_2,uVar1);
      iVar2 = iStack_bc;
      iVar3 = FUN_0c93e54c(&iStack_c0,param_1,iStack_bc,&uStack_a8);
      uVar7 = uStack_a4;
      if (iVar3 != 0) {
        FUN_0c93f418(3,0x2cce2c40);
        goto LAB_0c93e88e;
      }
      uVar13 = (uStack_a0 >> 8 & 0xff) * 0xe10 & 0xffff;
      uVar8 = uVar13 * (uStack_a0 & 0xff) + uStack_a4;
      if ((param_3 < uStack_a4) || (uVar8 < param_3)) {
        FUN_0c93f418(3,0x2cce2c54,param_3,uStack_a4,uVar8);
        goto LAB_0c93e88e;
      }
      iVar9 = (uStack_a0 & 0xff) * 2;
      iVar4 = FUN_0c93f4a4(iVar9);
      if (iVar4 == 0) {
        FUN_0c93f418(3,0x2cce2c98,iVar9);
        goto LAB_0c93e88e;
      }
      iVar5 = FUN_0c93f380(&iStack_c0,iVar2 + 10);
      if (iVar5 == 0) {
        iVar5 = FUN_0c93f3d0(&iStack_c0,iVar4,iVar9);
        if (iVar9 != iVar5) {
          FUN_0c93f418(3,0x2cce29fc,0x2ce0bdf8);
          goto LAB_0c93ea96;
        }
        uStack_ac = 0;
        iStack_b0 = iVar4;
        if (uVar7 < uVar8) {
          iVar5 = 0;
          do {
            uStack_d4 = FUN_0c93f564(&iStack_b0,0x10);
            bVar14 = uVar7 <= param_3;
            uVar7 = uVar13 + uVar7;
            if ((bVar14) && (param_3 <= uVar7)) break;
            iVar5 = iVar5 + uStack_d4;
          } while (uVar7 < uVar8);
        }
        else {
          iVar5 = 0;
          uStack_d4 = 0;
        }
        FUN_0c93f418(6,0x2cce2ce0,uStack_d4);
        puVar6 = (undefined4 *)FUN_0c93f4a4(uStack_d4);
        if (puVar6 == (undefined4 *)0x0) {
          FUN_0c93f418(3,0x2cce2d00,uStack_d4);
          goto LAB_0c93ea6e;
        }
        iVar2 = FUN_0c93f380(&iStack_c0,iVar5 + iVar9 + iVar2 + 10);
        if (iVar2 == 0) {
          uVar7 = FUN_0c93f3d0(&iStack_c0,puVar6,uStack_d4);
          if (uVar7 != uStack_d4) {
            FUN_0c93f418(3,0x2cce29fc,0x2ce0bdf8);
            goto LAB_0c93eb4c;
          }
          if ((uStack_d4 == 0) || ((uStack_d4 & 0xf) != 0)) {
            FUN_0c93f418(3,0x2cce2d44);
            FUN_0c93f4c0(puVar6);
LAB_0c93eb1e:
            iVar3 = 0xff;
          }
          else {
            uVar7 = 0;
            do {
              iVar2 = (int)puVar6 + uVar7;
              uVar7 = uVar7 + 0x10;
              FUN_0c940608(0x2011b450,iVar2);
            } while (uVar7 < uStack_d4);
            uStack_94 = puVar6[2];
            uStack_9c = *puVar6;
            uStack_98 = puVar6[1];
            uVar7 = (uStack_98 >> 0x10 & 0xff) * 0x100;
            uVar10 = (uStack_98 >> 0x18) * 0x10000;
            uVar8 = uVar7 + uVar10;
            uVar11 = uStack_98 >> 8 & 0xff;
            uVar13 = uVar8 + uVar11;
            uVar12 = uVar13 + uStack_94 * 0x1000000;
            bStack_90 = *(byte *)(puVar6 + 3);
            uVar7 = (uint)CARRY4(uVar7,uVar10) + (uint)CARRY4(uVar8,uVar11) +
                    (uint)CARRY4(uVar13,uStack_94 * 0x1000000) + (uStack_94 >> 8 & 0xff) +
                    (uStack_94 >> 0x10 & 0xff) * 0x100 + (uStack_94 >> 0x18) * 0x10000 +
                    (uint)bStack_90 * 0x1000000;
            if (uVar7 == 0 && (0x4000 < uVar12) <= uVar7) {
              uStack_7c = 0;
              iStack_b8 = uStack_d4 - 0xd;
              uStack_84 = 0;
              uStack_b4 = uVar12;
              FUN_0c9421d8(auStack_8c,uVar13,uVar7 - (0x4000 >= uVar12));
              iVar2 = FUN_0c9425f8(auStack_8c,&uStack_9c,5,0x2ce0c448);
              if (iVar2 == 0) {
                iVar2 = FUN_0c942528(auStack_8c,param_4,&uStack_b4,(int)puVar6 + 0xd,&iStack_b8,1,
                                     &uStack_c1);
                FUN_0c9425d8(auStack_8c,0x2ce0c448);
                if (iVar2 == 0) {
                  *param_5 = uVar12;
                  FUN_0c93f418(6,0x2cce2d88,uVar12);
                  FUN_0c93f4c0(puVar6);
                  goto LAB_0c93ea6e;
                }
              }
              FUN_0c93f418(3,0x2cce2d74);
              FUN_0c93f4c0(puVar6);
              goto LAB_0c93eb1e;
            }
            FUN_0c93f418(3,0x2cce2d58,uVar12);
            FUN_0c93f4c0(puVar6);
          }
        }
        else {
          FUN_0c93f418(3,0x2cce29e4,0x2ce0bdf8);
LAB_0c93eb4c:
          FUN_0c93f418(3,0x2cce2d1c,param_2);
          FUN_0c93f4c0(puVar6);
        }
      }
      else {
        FUN_0c93f418(3,0x2cce29e4,0x2ce0bdf8);
LAB_0c93ea96:
        FUN_0c93f418(3,0x2cce2cb4);
      }
LAB_0c93ea6e:
      FUN_0c93f4c0(iVar4);
      goto LAB_0c93e88e;
    }
    FUN_0c93f418(3,0x2cce2c08,param_1);
  }
  iVar3 = 0xff;
LAB_0c93e88e:
  piStack_cc = &iStack_c0;
  FUN_0c93f3b0(piStack_cc);
  FUN_0c93f418(6,0x2cce2da4,0x2ce0be0c);
  return iVar3;
}


