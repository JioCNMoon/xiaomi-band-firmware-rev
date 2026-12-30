// FUN_0c0b59f0 @ 0xc0b59f0  (thumb)

void FUN_0c0b59f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  int iStack_104;
  int iStack_100;
  undefined1 auStack_fc [16];
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined1 auStack_dc [28];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  int iStack_ac;
  int aiStack_9c [7];
  undefined1 *puStack_80;
  undefined4 uStack_70;
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte bStack_40;
  
  if (param_3 == 1) {
    piVar12 = (int *)(param_1 + 0x6c);
  }
  else {
    piVar12 = (int *)(param_1 + 0x4c);
  }
  if (((uint)(piVar12[3] << 2) >> 0x11 < 2) ||
     (((-1 < (int)((uint)*(byte *)((int)piVar12 + 0xf) << 0x19) && (*piVar12 == 0)) &&
      (piVar12[1] == 0)))) {
    return;
  }
  iVar1 = func_0x0c0c7f18(param_1,0,0x30);
  aiStack_9c[0] = iVar1;
  iVar2 = func_0x0c0c7f18(param_1,0,0x10);
  aiStack_9c[0] = iVar2;
  iVar3 = FUN_0c077c28(param_1);
  iVar7 = *(int *)(param_1 + 0xc0);
  iVar8 = *(int *)(param_1 + 0x20);
  iVar4 = FUN_0c07a150(param_1);
  uVar10 = (uint)(iVar7 * iVar3) >> 8;
  iVar4 = (iVar2 + iVar8 + iVar1) - iVar4;
  if (param_3 == 0) {
    iVar1 = func_0x0c0c7f18(param_1,0x70000,0x12);
    iVar2 = *(int *)(param_1 + 0x1c);
    iVar7 = *piVar12;
    iVar3 = piVar12[1];
    aiStack_9c[0] = iVar1;
    FUN_0c0815f4(auStack_dc);
    FUN_0c076fd4(param_1,0x70000,auStack_dc);
    FUN_0c080280(aiStack_9c);
    FUN_0c076d5c(param_1,0x70000,aiStack_9c);
    uVar9 = *(ushort *)(piVar12 + 3) & 0x7fff;
    fVar14 = (float)(longlong)iVar2 - 1.0;
    uVar11 = uVar9 * (((uint)(piVar12[3] << 2) >> 0x11) - 1);
    uVar6 = 0;
    do {
      fStack_bc = (float)((uVar6 * (uVar10 - iStack_ac)) / uVar11 + iVar4);
      fStack_c0 = fVar14;
      fStack_b4 = fStack_bc;
      if (uVar6 == uVar9 * (uVar6 / uVar9)) {
        fStack_b8 = fVar14 - (float)(longlong)iVar7;
        uVar5 = FUN_0c0aa5f0(uVar11 - uVar6,0,uVar11,*(undefined4 *)(param_1 + 0x8c),
                             *(undefined4 *)(param_1 + 0x94));
        if ((int)((uint)*(byte *)((int)piVar12 + 0xf) << 0x19) < 0) {
          FUN_0c0ad9e8(auStack_fc,0x10,0x2cb991f0,uVar5);
          puStack_80 = auStack_fc;
          bStack_40 = bStack_40 | 0x40;
          FUN_0c0ac39c(&iStack_104,puStack_80,uStack_70,uStack_54,uStack_58,0x1fffffff,0);
          iStack_e8 = (int)(fStack_b4 - (float)(longlong)(iStack_100 / 2));
          iStack_e0 = (int)(fStack_b4 + (float)(longlong)(iStack_100 / 2));
          iStack_e4 = (int)(fStack_b8 - (float)(longlong)iVar1);
          iStack_ec = (int)((fStack_b8 - (float)(longlong)iStack_104) - (float)(longlong)iVar1);
          iVar2 = *(int *)(param_1 + 0x20);
          if ((iStack_e0 < iVar2) || (*(int *)(param_1 + 0x28) < iStack_e8)) goto LAB_0c0b5c7c;
          FUN_0c0802fc(param_2,aiStack_9c,&iStack_ec);
        }
        iVar2 = *(int *)(param_1 + 0x20);
      }
      else {
        fStack_b8 = fVar14 - (float)(longlong)iVar3;
        FUN_0c0aa5f0(uVar11 - uVar6,0,uVar11,*(undefined4 *)(param_1 + 0x8c),
                     *(undefined4 *)(param_1 + 0x94));
        iVar2 = *(int *)(param_1 + 0x20);
      }
LAB_0c0b5c7c:
      fVar13 = (float)(longlong)(iStack_ac / 2) + fStack_bc;
      if ((fVar13 < (float)(longlong)iVar2 == (NAN(fVar13) || NAN((float)(longlong)iVar2))) &&
         (fStack_b4 - (float)(longlong)(iStack_ac / 2) <= (float)(longlong)*(int *)(param_1 + 0x28))
         ) {
        FUN_0c081618(param_2,auStack_dc);
      }
      uVar6 = uVar6 + 1;
      if (uVar11 < uVar6) {
        return;
      }
      uVar9 = *(ushort *)(piVar12 + 3) & 0x7fff;
    } while( true );
  }
  iVar1 = func_0x0c0c7f18(param_1,0x70000,0x13);
  iVar2 = *piVar12;
  iVar3 = piVar12[1];
  iVar7 = *(int *)(param_1 + 0x24);
  aiStack_9c[0] = iVar1;
  FUN_0c0815f4(auStack_dc);
  FUN_0c076fd4(param_1,0x70000,auStack_dc);
  FUN_0c080280(aiStack_9c);
  FUN_0c076d5c(param_1,0x70000,aiStack_9c);
  uVar6 = *(ushort *)(piVar12 + 3) & 0x7fff;
  uVar9 = 0;
  fVar14 = (float)(longlong)iVar7 + 1.0;
  uVar11 = uVar6 * (((uint)(piVar12[3] << 2) >> 0x11) - 1);
  do {
    fStack_bc = (float)((uVar9 * (uVar10 - iStack_ac)) / uVar11 + iVar4);
    fStack_c0 = fVar14;
    fStack_b4 = fStack_bc;
    if (uVar9 == uVar6 * (uVar9 / uVar6)) {
      fStack_b8 = fVar14 - (float)(longlong)-iVar2;
      uVar5 = FUN_0c0aa5f0(uVar11 - uVar9,0,uVar11,*(undefined4 *)(param_1 + 0x90),
                           *(undefined4 *)(param_1 + 0x98));
      if (-1 < (int)((uint)*(byte *)((int)piVar12 + 0xf) << 0x19)) goto LAB_0c0b5b2c;
      FUN_0c0ad9e8(auStack_fc,0x10,0x2cb991f0,uVar5);
      puStack_80 = auStack_fc;
      bStack_40 = bStack_40 | 0x40;
      FUN_0c0ac39c(&iStack_104,puStack_80,uStack_70,uStack_54,uStack_58,0x1fffffff,0);
      iStack_e0 = (int)((float)(longlong)(iStack_100 / 2) + fStack_b4);
      iStack_e8 = (int)(fStack_b4 - (float)(longlong)(iStack_100 / 2));
      iStack_ec = (int)((float)(longlong)iVar1 + fStack_b8);
      iStack_e4 = (int)((float)(longlong)iStack_104 + fStack_b8 + (float)(longlong)iVar1);
      iVar7 = *(int *)(param_1 + 0x20);
      if ((iVar7 <= iStack_e0) && (iStack_e8 <= *(int *)(param_1 + 0x28))) {
        FUN_0c0802fc(param_2,aiStack_9c,&iStack_ec);
        iVar7 = *(int *)(param_1 + 0x20);
      }
    }
    else {
      fStack_b8 = fVar14 - (float)(longlong)-iVar3;
      FUN_0c0aa5f0(uVar11 - uVar9,0,uVar11,*(undefined4 *)(param_1 + 0x90),
                   *(undefined4 *)(param_1 + 0x98));
LAB_0c0b5b2c:
      iVar7 = *(int *)(param_1 + 0x20);
    }
    fVar13 = (float)(longlong)(iStack_ac / 2) + fStack_bc;
    if ((fVar13 < (float)(longlong)iVar7 == (NAN(fVar13) || NAN((float)(longlong)iVar7))) &&
       (fStack_b4 - (float)(longlong)(iStack_ac / 2) <= (float)(longlong)*(int *)(param_1 + 0x28)))
    {
      FUN_0c081618(param_2,auStack_dc);
    }
    uVar9 = uVar9 + 1;
    if (uVar11 < uVar9) {
      return;
    }
    uVar6 = *(ushort *)(piVar12 + 3) & 0x7fff;
  } while( true );
}


