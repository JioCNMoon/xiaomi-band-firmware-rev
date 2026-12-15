// FUN_0c9c7b8a @ 0xc9c7b8a  (thumb)

undefined4 * FUN_0c9c7b8a(byte *param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  byte *pbStack_d8;
  uint uStack_d4;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  uint *puStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  uint *puStack_ac;
  byte *pbStack_a8;
  uint uStack_a4;
  byte *pbStack_a0;
  uint *puStack_9c;
  byte *pbStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint *puStack_8c;
  uint uStack_88;
  
  puVar8 = (undefined4 *)0x2ccf521c;
  uStack_b0 = 0x2ccf521c;
  puStack_ac = param_2;
  pbStack_a8 = param_1;
  uStack_a4 = param_4;
  if (param_2 != (uint *)0x0) {
    *param_2 = param_4;
    uVar1 = FUN_0c9c4dc0();
    param_2[1] = uVar1;
  }
  uStack_cc = 0;
  uStack_c8 = FUN_0c9c4dc0();
  uStack_bc = 0;
  puStack_b8 = (uint *)FUN_0c9c4dc0();
  uVar1 = (uint)*param_1;
  if ((int)(uVar1 << 0x1f) < 0) {
    pbVar2 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar2 = param_1 + 1;
  }
  iVar3 = FUN_0ca29b30(pbVar2,&uStack_90);
  if (iVar3 == -1) {
    puVar5 = (uint *)FUN_0ca40254();
    uVar4 = *puVar5;
    uStack_c8 = FUN_0c9c4d78();
    uStack_bc = uVar4;
    puStack_b8 = (uint *)uStack_c8;
    if (uVar4 == 0) goto LAB_0c9c7be4;
    if ((uVar4 != 2) && (uVar4 != 0x14)) {
      uStack_94 = 0;
      pbStack_a0 = (byte *)0x2ccf51c4;
      uStack_cc = 0;
      puStack_9c = &uStack_cc;
      pbStack_98 = param_1;
      uVar1 = FUN_0c9c4dc0();
      puVar8 = (undefined4 *)0x2ccf51d0;
      uStack_c8 = uVar1;
      FUN_0c9c5010(&pbStack_a0,&uStack_bc);
      if (param_2 != (uint *)0x0) {
        *param_2 = uStack_cc;
        param_2[1] = uStack_c8;
        return (undefined4 *)0x0;
      }
      goto LAB_0c9c7e1a;
    }
    uStack_cc = uVar4;
    FUN_0c9c7e74(&pbStack_a0,param_1);
    puVar5 = puStack_9c;
    if (puStack_9c < (uint *)0xfffffff0) {
      if (puStack_9c < (uint *)0xb) {
        uStack_90 = CONCAT31(uStack_90._1_3_,(char)((int)puStack_9c << 1));
        uVar1 = (int)&uStack_90 + 1;
        pbVar2 = pbStack_a0;
        if (puStack_9c != (uint *)0x0) goto LAB_0c9c7d6a;
      }
      else {
        uStack_d4 = (uint)(puStack_9c + 4) & 0xfffffff0;
        pbStack_d8 = pbStack_a0;
        uVar1 = FUN_0c9c1e5c(uStack_d4);
        puStack_8c = puVar5;
        uStack_90 = uStack_d4 | 1;
        pbVar2 = pbStack_d8;
        uStack_88 = uVar1;
LAB_0c9c7d6a:
        uVar1 = func_0x0cbbb490(uVar1,pbVar2,puVar5);
      }
      *(undefined1 *)(uVar1 + (int)puVar5) = 0;
      uStack_bc = uStack_90;
      puStack_b8 = puStack_8c;
      uStack_b4 = uStack_88;
      puVar5 = puStack_8c;
      if (-1 < (int)((uStack_90 & 0xff) << 0x1f)) {
        puVar5 = (uint *)((uStack_90 & 0xff) >> 1);
      }
      if (puVar5 == (uint *)0x0) {
LAB_0c9c7d24:
        puVar8 = (undefined4 *)FUN_0c9c7a18(param_1,&uStack_cc);
        if (uStack_cc != 0) {
          puVar8 = (undefined4 *)FUN_0c9c7b50(&uStack_b0,&uStack_cc);
        }
      }
      else {
        uStack_c4 = 0;
        uStack_c0 = FUN_0c9c4dc0();
        uVar1 = uStack_b4;
        if (-1 < (int)(uStack_bc << 0x1f)) {
          uVar1 = (int)&uStack_bc + 1;
        }
        iVar3 = FUN_0ca29b30(uVar1,&uStack_90);
        if (iVar3 == -1) {
          puVar5 = (uint *)FUN_0ca40254();
          uStack_d4 = *puVar5;
          uStack_c8 = FUN_0c9c4d78();
          uStack_c4 = uStack_d4;
          uStack_cc = uStack_d4;
          uStack_c0 = uStack_c8;
          if (uStack_d4 == 0) goto LAB_0c9c7cf2;
          if ((uStack_d4 != 2) && (uStack_d4 != 0x14)) {
            uStack_94 = 0;
            pbStack_a0 = (byte *)0x2ccf51c4;
            uStack_cc = 0;
            puStack_9c = &uStack_cc;
            pbStack_98 = (byte *)&uStack_bc;
            uStack_c8 = FUN_0c9c4dc0();
            FUN_0c9c5010(&pbStack_a0,&uStack_c4,0x2ccf51d0);
            puVar8 = (undefined4 *)FUN_0c9c7b50(&uStack_b0,&uStack_cc);
            goto LAB_0c9c7d32;
          }
          if ((int)((uint)*param_1 << 0x1f) < 0) {
            puStack_9c = *(uint **)(param_1 + 4);
            pbStack_a0 = *(byte **)(param_1 + 8);
          }
          else {
            pbStack_a0 = param_1 + 1;
            puStack_9c = (uint *)(uint)(*param_1 >> 1);
          }
          iVar3 = FUN_0c9ca1d8(&uStack_bc,pbStack_a0,puStack_9c);
          if (iVar3 != 0) {
            FUN_0c9c7b88(&uStack_bc,param_2);
            if ((param_2 != (uint *)0x0) && (*param_2 != 0)) {
              puVar8 = (undefined4 *)0x0;
              goto LAB_0c9c7d32;
            }
            goto LAB_0c9c7d24;
          }
          puStack_8c = (uint *)FUN_0c9c4d78();
          uStack_90 = 0x16;
        }
        else {
LAB_0c9c7cf2:
          uVar1 = uStack_88 & 0xf000;
          uStack_cc = uStack_c4;
          uStack_c8 = uStack_c0;
          if (((uVar1 != 0xa000) && (uVar1 != 0x8000)) && (uVar1 == 0x4000)) goto LAB_0c9c7d24;
          puStack_8c = (uint *)FUN_0c9c4d78();
          uStack_90 = 0x14;
        }
        puVar8 = (undefined4 *)FUN_0c9c7b50(&uStack_b0,&uStack_90);
      }
LAB_0c9c7d32:
      if ((int)(uStack_bc << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_b4,uStack_bc & 0xfffffffe);
        return puVar8;
      }
      return puVar8;
    }
  }
  else {
    puVar8 = &uStack_bc;
LAB_0c9c7be4:
    uVar1 = uStack_88 & 0xf000;
    if (((uVar1 != 0xa000) && (uVar1 != 0x8000)) && (uVar1 == 0x4000)) {
      return (undefined4 *)0x0;
    }
    uStack_cc = uStack_bc;
    uStack_c8 = (uint)puStack_b8;
    uVar4 = FUN_0c9c4d78();
    if (param_2 != (uint *)0x0) {
      *param_2 = 0x11;
      param_2[1] = uVar4;
      return (undefined4 *)0x0;
    }
LAB_0c9c7e1a:
    FUN_0c9c1e5c(0x20);
    FUN_0c9c771c(&uStack_b0);
  }
  uVar9 = FUN_0ca47fd4();
  pbVar2 = (byte *)((ulonglong)uVar9 >> 0x20);
  puVar6 = (undefined4 *)uVar9;
  *(short *)(uVar1 + (int)puVar6) = (short)param_2;
  *(uint **)((int)puVar6 + (int)&pbStack_d8) = param_2;
  *(undefined4 **)((int)puVar8 + (int)&pbStack_d8) = puVar6;
  if ((int)((uint)*pbVar2 << 0x1f) < 0) {
    pbVar7 = *(byte **)(pbVar2 + 8);
    if ((*(int *)(pbVar2 + 4) == 0) || (pbVar7 == (byte *)0x0)) goto LAB_0c9c7e4a;
  }
  else {
    pbVar7 = pbVar2 + 1;
    if (*pbVar2 >> 1 == 0) goto LAB_0c9c7e4a;
  }
  if (*pbVar7 == 0x2f) {
    *puVar6 = 0x2cbef188;
    puVar6[1] = 1;
    return puVar6;
  }
LAB_0c9c7e4a:
  *puVar6 = 0;
  puVar6[1] = 0;
  return puVar6;
}


