// FUN_0c32f12c @ 0xc32f12c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c32f12c(undefined4 param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int unaff_r10;
  uint uVar12;
  bool bVar13;
  uint uStack_dc;
  int iStack_cc;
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
  FUN_0c32fd4c(6,0x2cc14be8,0x2cd05858);
  if (((param_2 == 0) || (param_4 == 0)) || (param_5 == (uint *)0x0)) {
    FUN_0c32fd4c(3,0x2cb62070);
    return 0xffff;
  }
  iStack_c0 = FUN_0c32fd70(param_2,1);
  if (iStack_c0 < 0) {
    FUN_0c32fd4c(3,0x2cb6209c,param_2);
    return 0xffff;
  }
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  iStack_bc = 0;
  uVar1 = FUN_0c32fd24();
  iVar2 = FUN_0c32efc8(iStack_c0,param_1,uVar1,&iStack_bc);
  if (iVar2 != 0) {
    FUN_0c32fd4c(3,0x2cb620b4,param_1);
    return 0xffff;
  }
  FUN_0c32fd4c(6,0x2cb620d4,param_2,uVar1);
  iVar2 = iStack_bc;
  iStack_cc = FUN_0c32eedc(&iStack_c0,param_1,iStack_bc,&uStack_a8);
  uVar6 = uStack_a4;
  if (iStack_cc != 0) {
    FUN_0c32fd4c(3,0x2cb620ec);
    goto LAB_0c32f1ec;
  }
  uVar11 = (uStack_a0 >> 8 & 0xff) * 0xe10 & 0xffff;
  uVar12 = uVar11 * (uStack_a0 & 0xff) + uStack_a4;
  if ((param_3 < uStack_a4) || (uVar12 < param_3)) {
    FUN_0c32fd4c(3,0x2cb62100,param_3,uStack_a4,uVar12);
    goto LAB_0c32f1ec;
  }
  iVar10 = (uStack_a0 & 0xff) * 2;
  iVar3 = FUN_0c32fdb4(iVar10);
  if (iVar3 == 0) {
    FUN_0c32fd4c(3,0x2cb62144,iVar10);
    goto LAB_0c32f1ec;
  }
  iVar4 = FUN_0c32fcc8(&iStack_c0,iVar2 + 10);
  if (iVar4 == 0) {
    iVar4 = FUN_0c32fd0c(&iStack_c0,iVar3,iVar10);
    if (iVar10 != iVar4) {
      FUN_0c32fd4c(3,0x2cb61eb4,0x2cd05844);
      goto LAB_0c32f44e;
    }
    if (uVar12 > uVar6) {
      unaff_r10 = 0;
    }
    uStack_ac = 0;
    iStack_b0 = iVar3;
    if (uVar12 <= uVar6) {
      uStack_dc = 0;
      unaff_r10 = 0;
    }
    else {
      do {
        uStack_dc = FUN_0c32fe6c(&iStack_b0,0x10);
        bVar13 = uVar6 <= param_3;
        uVar6 = uVar11 + uVar6;
        if ((bVar13) && (param_3 <= uVar6)) break;
        unaff_r10 = unaff_r10 + uStack_dc;
      } while (uVar6 < uVar12);
    }
    FUN_0c32fd4c(6,_FUN_0c32f470,uStack_dc);
    puVar5 = (undefined4 *)FUN_0c32fdb4(uStack_dc);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0c32fd4c(3,0x2cb621ac,uStack_dc);
      goto LAB_0c32f3e8;
    }
    iVar2 = FUN_0c32fcc8(&iStack_c0,iVar10 + iVar2 + 10 + unaff_r10);
    if (iVar2 == 0) {
      uVar6 = FUN_0c32fd0c(&iStack_c0,puVar5,uStack_dc);
      if (uVar6 != uStack_dc) {
        FUN_0c32fd4c(3,0x2cb61eb4,0x2cd05844);
        goto LAB_0c32f41c;
      }
      if ((uStack_dc == 0) || ((uStack_dc & 0xf) != 0)) {
        FUN_0c32fd4c(3,0x2cb621f0);
        FUN_0c32fdd0(puVar5);
LAB_0c32f4ae:
        iStack_cc = 0xff;
      }
      else {
        uVar6 = 0;
        do {
          iVar2 = (int)puVar5 + uVar6;
          uVar6 = uVar6 + 0x10;
          FUN_0c330518(0x20105760,iVar2);
        } while (uVar6 < uStack_dc);
        uStack_98 = puVar5[1];
        uStack_9c = *puVar5;
        uStack_94 = puVar5[2];
        uVar6 = (uStack_98 >> 0x18) * 0x10000;
        uVar7 = (uStack_98 >> 0x10 & 0xff) * 0x100;
        uVar11 = uVar6 + uVar7;
        uVar8 = uStack_98 >> 8 & 0xff;
        bStack_90 = *(byte *)(puVar5 + 3);
        uVar12 = uVar11 + uVar8;
        uVar9 = uVar12 + uStack_94 * 0x1000000;
        uVar6 = (uint)CARRY4(uVar6,uVar7) + (uint)CARRY4(uVar11,uVar8) +
                (uint)CARRY4(uVar12,uStack_94 * 0x1000000) + (uStack_94 >> 8 & 0xff) +
                (uStack_94 >> 0x10 & 0xff) * 0x100 + (uStack_94 >> 0x18) * 0x10000 +
                (uint)bStack_90 * 0x1000000;
        if (uVar6 == 0 && (0x4000 < uVar9) <= uVar6) {
          iStack_b8 = uStack_dc - 0xd;
          uStack_7c = 0;
          uStack_84 = 0;
          uStack_b4 = uVar9;
          FUN_0c3320e8(auStack_8c,uVar6,uVar6 - (0x4000 >= uVar9));
          iVar2 = FUN_0c332500(auStack_8c,&uStack_9c,5,0x2cd05e7c);
          if (iVar2 == 0) {
            iVar2 = FUN_0c332430(auStack_8c,param_4,&uStack_b4,(int)puVar5 + 0xd,&iStack_b8,1,
                                 &uStack_c1);
            FUN_0c3324e0(auStack_8c,0x2cd05e7c);
            if (iVar2 == 0) {
              *param_5 = uVar9;
              FUN_0c32fd4c(6,0x2cb62234,uVar9);
              FUN_0c32fdd0(puVar5);
              goto LAB_0c32f3e8;
            }
          }
          FUN_0c32fd4c(3,0x2cb62220);
          FUN_0c32fdd0(puVar5);
          goto LAB_0c32f4ae;
        }
        FUN_0c32fd4c(3,0x2cb62204,uVar9,uVar6);
        FUN_0c32fdd0(puVar5);
      }
    }
    else {
      FUN_0c32fd4c(3,0x2cb61e9c,0x2cd05844);
LAB_0c32f41c:
      FUN_0c32fd4c(3,0x2cb621c8,param_2);
      FUN_0c32fdd0(puVar5);
    }
  }
  else {
    FUN_0c32fd4c(3,0x2cb61e9c,0x2cd05844);
LAB_0c32f44e:
    FUN_0c32fd4c(3,0x2cb62160);
  }
LAB_0c32f3e8:
  FUN_0c32fdd0(iVar3);
LAB_0c32f1ec:
  FUN_0c32fcf8(&iStack_c0);
  FUN_0c32fd4c(6,0x2cb62250,0x2cd05858);
  return iStack_cc;
}


