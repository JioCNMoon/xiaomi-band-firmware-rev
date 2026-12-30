// FUN_0c11e1b0 @ 0xc11e1b0  (thumb)

void FUN_0c11e1b0(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int aiStack_50 [11];
  
  uVar5 = uRam200c8568;
  if ((uRam200c8568 & 0x50000) == 0) {
    return;
  }
  func_0x0c4c8980(aiStack_50,0,0x28);
  uVar7 = *(uint *)(param_1 + 0xf4);
  uVar2 = *(uint *)(param_1 + 0xf8);
  if (uVar7 <= uVar2) {
    iVar11 = 0;
    uVar12 = uVar7;
    do {
      if (((int)uVar12 < (int)uVar7) || ((int)uVar2 < (int)uVar12)) {
        if ((int)(uVar5 << 1) < 0) {
          FUN_0c130d20(6,0x2cb2766c,uVar12);
        }
        FUN_0c114418(0x2cb276a8,0x1e);
        uVar7 = *(uint *)(param_1 + 0xf4);
        uVar5 = uRam200c8568;
      }
      iVar9 = *(int *)(param_1 + 0x13c);
      iVar8 = uVar12 - uVar7;
      iVar10 = iVar9 + iVar8 * 8;
      if ((uVar5 & 0x50000) != 0) {
        bVar1 = *(byte *)(iVar10 + 2);
        if (bVar1 < 0xa0) {
LAB_0c11e32a:
          if (2 < bVar1 >> 4) goto LAB_0c11e232;
          if ((int)(uRam200c8568 << 0xf) < 0) {
            FUN_0c130d20(6,0x2cb28898,uVar12,*(undefined4 *)((uint)(bVar1 >> 4) * 4 + 0x2ccc005c));
            goto LAB_0c11e232;
          }
          iVar6 = (*(int *)(iVar9 + iVar8 * 8) << 0xc) >> 0x16;
          iVar4 = (int)((uint)*(ushort *)(iVar9 + iVar8 * 8) << 0x16) >> 0x16;
          if (-1 < iVar6) goto LAB_0c11e246;
        }
        else {
          if ((int)(uVar5 << 0xf) < 0) {
            FUN_0c130d20(6,0x2cb28870,uVar12);
            bVar1 = *(byte *)(iVar10 + 2);
            goto LAB_0c11e32a;
          }
LAB_0c11e232:
          iVar6 = (*(int *)(iVar9 + iVar8 * 8) << 0xc) >> 0x16;
          iVar4 = (int)((uint)*(ushort *)(iVar9 + iVar8 * 8) << 0x16) >> 0x16;
          if (-1 < iVar6) {
LAB_0c11e246:
            iVar3 = *(int *)(param_1 + 0xc);
            if ((((iVar6 <= iVar3) && (-1 < iVar4)) && (iVar4 <= iVar3)) &&
               ((-1 < iVar6 - iVar4 && (iVar6 - iVar4 <= iVar3)))) goto LAB_0c11e272;
          }
          if ((int)(uRam200c8568 << 0xf) < 0) {
            FUN_0c130d20(6,0x2cb288c0,uVar12,iVar6,iVar4);
          }
        }
LAB_0c11e272:
        iVar4 = FUN_0c114a68(param_1,uVar12);
        iVar8 = (*(int *)(iVar9 + iVar8 * 8) << 0xc) >> 0x16;
        uVar5 = uRam200c8568;
        if ((iVar4 != iVar8) && ((int)(uRam200c8568 << 0xf) < 0)) {
          FUN_0c130d20(6,0x2cb28908,uVar12,iVar8,iVar4);
          uVar5 = uRam200c8568;
        }
      }
      bVar1 = *(byte *)(iVar10 + 2) >> 4;
      if (*(byte *)(iVar10 + 2) < 0xa0) {
        aiStack_50[bVar1] = aiStack_50[bVar1] + 1;
        uVar2 = *(uint *)(param_1 + 0xf8);
        if (uVar2 < uVar12 + 1) goto LAB_0c11e2ce;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0xf8);
        iVar11 = iVar11 + 1;
        if (uVar2 < uVar12 + 1) goto LAB_0c11e2ce;
      }
      uVar12 = uVar12 + 1;
      uVar7 = *(uint *)(param_1 + 0xf4);
    } while( true );
  }
  if ((int)(uVar5 << 0xf) < 0) {
    FUN_0c130d20(6,0x2cb28994);
    if ((int)(uRam200c8568 << 0xf) < 0) {
      FUN_0c130d20(6,0x2cb289ac,0);
      goto LAB_0c11e496;
    }
    goto LAB_0c11e2de;
  }
LAB_0c11e2d6:
  if ((((((int)(uRam200c8568 << 0xf) < 0) &&
        (FUN_0c130d20(6,0x2cb28a00,0x2cb28a18,aiStack_50[1]), (int)(uRam200c8568 << 0xf) < 0)) &&
       (FUN_0c130d20(6,0x2cb28a00,0x2cb28a24,aiStack_50[2]), (int)(uRam200c8568 << 0xf) < 0)) &&
      (((FUN_0c130d20(6,0x2cb28a00,0x2cb28a30,aiStack_50[3]), (int)(uRam200c8568 << 0xf) < 0 &&
        (FUN_0c130d20(6,0x2cb28a00,0x2cb28a38,aiStack_50[4]), (int)(uRam200c8568 << 0xf) < 0)) &&
       ((FUN_0c130d20(6,0x2cb28a00,0x2cb28a44,aiStack_50[5]), (int)(uRam200c8568 << 0xf) < 0 &&
        ((FUN_0c130d20(6,0x2cb28a00,0x2cb28a4c,aiStack_50[6]), (int)(uRam200c8568 << 0xf) < 0 &&
         (FUN_0c130d20(6,0x2cb28a00,0x2cb28a54,aiStack_50[7]), (int)(uRam200c8568 << 0xf) < 0)))))))
      ) && (FUN_0c130d20(6,0x2cb28a00,0x2cb28a60,aiStack_50[8]), (int)(uRam200c8568 << 0xf) < 0)) {
    FUN_0c130d20(6,0x2cb28a00,0x2cb28a6c,aiStack_50[9]);
  }
LAB_0c11e2de:
  if (*(int *)(param_1 + 0x118) != aiStack_50[7]) {
    if (-1 < (int)(uRam200c8568 << 0xf)) {
      if (aiStack_50[3] != *(int *)(param_1 + 0x14c)) {
        return;
      }
      goto joined_r0x0c11e3a6;
    }
    FUN_0c130d20(6,0x2cb28a74);
  }
  if (*(int *)(param_1 + 0x14c) != aiStack_50[3]) {
    if (-1 < (int)(uRam200c8568 << 0xf)) {
      return;
    }
    FUN_0c130d20(6,0x2cb28aac);
  }
joined_r0x0c11e3a6:
  if ((1 < (uint)aiStack_50[8]) && ((int)(uRam200c8568 << 0xf) < 0)) {
    FUN_0c130d20(6,0x2cb28ae0,aiStack_50[8]);
  }
  return;
LAB_0c11e2ce:
  iVar8 = aiStack_50[4];
  if (-1 < (int)(uVar5 << 0xf)) goto LAB_0c11e2d6;
  FUN_0c130d20(6,0x2cb28994);
  if ((int)(uRam200c8568 << 0xf) < 0) {
    FUN_0c130d20(6,0x2cb289ac,iVar11);
    if (1 < (uint)iVar8) {
      if (-1 < (int)(uRam200c8568 << 0xf)) goto LAB_0c11e2de;
      FUN_0c130d20(6,0x2cb289d4);
    }
LAB_0c11e496:
    if ((int)(uRam200c8568 << 0xf) < 0) {
      FUN_0c130d20(6,0x2cb28a00,0x2cb289f8,aiStack_50[0]);
    }
    goto LAB_0c11e2d6;
  }
  goto LAB_0c11e2de;
}


