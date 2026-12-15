// FUN_0c9dc612 @ 0xc9dc612  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9dc0f6) */

void FUN_0c9dc612(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  ushort uStack_2c;
  ushort auStack_2a [3];
  
  puVar6 = *(uint **)(param_1 * param_4 + 0x2ce24470);
  puVar6[0xc] = 0;
  uVar1 = FUN_0c9dc0ea(puVar6,0,0x2ce24470,puVar6[0x10]);
  *puVar6 = 0;
  FUN_0c9dc0d4(uVar1,0x18);
  if ((param_2[1] & 5U) == 1) {
    func_0x0cbbadf0(0,0x2ce1869d,0x2ce243bf,param_1);
    FUN_0ca3dfe4(0x2ce243bf,0x6b7,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_2[1] & 4U) == 0) {
    *puVar6 = *puVar6 & 0xffffffbf;
    *puVar6 = *puVar6 & 0xfffffffe;
    puVar6[2] = *(uint *)(param_2 + 0xc);
  }
  else {
    *puVar6 = *puVar6 | 0x40;
    *puVar6 = *puVar6 | 1;
  }
  uVar10 = *(uint *)(param_2 + 8);
  uVar7 = (uint)*(ushort *)(param_2 + 2);
  if (uVar10 < 0x61a81) {
    uVar8 = uVar10 * 0x28;
    if (uVar10 < 0x186a1) {
      iVar9 = 1;
    }
    else {
      iVar9 = 2;
    }
  }
  else {
    iVar9 = 3;
    uVar8 = uVar10 * 0x32;
  }
  uVar2 = func_0x0cbbaea8();
  bVar11 = uVar2 < uVar8;
  if (bVar11) {
    uVar2 = uVar2 << 1;
  }
  func_0x0cbbada0(bVar11);
  uVar8 = uVar2 / 1000000;
  uVar10 = ((uVar10 - 1) + uVar2) / uVar10;
  puVar6[0x2a] = puVar6[0x2a] & 0xffffff3f;
  if (iVar9 != 2) {
    if (iVar9 != 3) {
      iVar9 = 1000;
      if (uVar7 == 0) {
        uVar7 = 300;
      }
      uVar2 = (uVar8 * 0x32) / 1000;
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      uVar7 = (uVar8 * (uVar7 + 0x1e)) / 1000 & 0xffff;
      if (uVar7 < uVar10) {
        iVar9 = uVar10 - uVar7;
      }
      puVar6[0x28] = uVar2;
      if (uVar10 <= uVar7) {
        iVar9 = 0;
      }
      FUN_0c9dbdd0(param_1,iVar9,0x125c,4000,uVar2,uVar8,&uStack_2c,auStack_2a);
      puVar6[5] = (uint)auStack_2a[0];
      puVar6[6] = (uint)uStack_2c;
      *puVar6 = *puVar6 & 0xfffffff9 | 2;
      iVar9 = 0x708;
      goto LAB_0c9dc7cc;
    }
    uVar4 = uVar7;
    if (uVar7 == 0) {
      uVar4 = 0x1e;
    }
    uVar5 = (uVar8 * 10) / 1000;
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    uVar3 = (uVar8 * (uVar4 + 0x1e)) / 1000 & 0xffff;
    uVar4 = uVar3;
    if (uVar3 < uVar10) {
      uVar4 = uVar10 - uVar3;
    }
    puVar6[0x29] = uVar5;
    if (uVar10 <= uVar3) {
      uVar4 = 0;
    }
    FUN_0c9dbdd0(param_1,uVar4,0xa0,0x3c,uVar5,uVar8,&uStack_2c,auStack_2a);
    puVar6[9] = (uint)auStack_2a[0];
    puVar6[10] = (uint)uStack_2c;
    *puVar6 = *puVar6 | 6;
    puVar6[0x2a] = puVar6[0x2a] | 0xc0;
    uVar10 = (uVar2 + 399999) / 400000;
  }
  if (uVar7 == 0) {
    uVar7 = 0x32;
  }
  uVar2 = (uVar8 * 0x32) / 1000;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  uVar7 = (uVar8 * (uVar7 + 0x1e)) / 1000 & 0xffff;
  bVar11 = uVar7 < uVar10;
  if (bVar11) {
    uVar7 = uVar10 - uVar7;
  }
  puVar6[0x28] = uVar2;
  if (!bVar11) {
    uVar7 = 0;
  }
  FUN_0c9dbdd0(param_1,uVar7,0x514,600,uVar2,uVar8,&uStack_2c,auStack_2a);
  puVar6[7] = (uint)auStack_2a[0];
  puVar6[8] = (uint)uStack_2c;
  if (iVar9 == 2) {
    *puVar6 = *puVar6 & 0xfffffff9 | 4;
    iVar9 = 600;
  }
  else {
    iVar9 = 0x1e;
  }
LAB_0c9dc7cc:
  puVar6[0x1f] = (uVar8 * iVar9 + 999) / 1000;
  if (*param_2 != '\x01') {
    return;
  }
  puVar6[0xe] = 0;
  puVar6[0xf] = 1;
  *puVar6 = *puVar6 | 0x20;
  puVar6[0x1b] = puVar6[0x1b] | 1;
  return;
}


