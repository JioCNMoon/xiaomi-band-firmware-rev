// FUN_0c4ae3a2 @ 0xc4ae3a2  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4ade8c) */

void FUN_0c4ae3a2(uint param_1,char *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  ushort uStack_2c;
  ushort auStack_2a [3];
  
  puVar6 = *(uint **)(param_1 * param_4 + 0x2c7acda0);
  puVar6[0xc] = 0;
  uVar11 = FUN_0c4ade80(puVar6,0,0x2c7acda0,puVar6[0x10]);
  *puVar6 = (uint)((ulonglong)uVar11 >> 0x20);
  FUN_0c4ade60((int)uVar11,0x18);
  uVar5 = (uint)(byte)param_2[1];
  if ((uVar5 & 5) == 1) {
    uVar5 = param_1;
    func_0x0c434630(0x12,0x2c7ac9d1,0x2c7accbd);
    FUN_0c064b8a(0x2c7accbd,0x6b7,0x2c6797c4);
  }
  if ((uVar5 & 4) == 0) {
    *puVar6 = *puVar6 & 0xffffffbf;
    *puVar6 = *puVar6 & 0xfffffffe;
    puVar6[2] = *(uint *)(param_2 + 8);
  }
  else {
    *puVar6 = *puVar6 | 0x40;
    *puVar6 = *puVar6 | 1;
  }
  uVar5 = *(uint *)(param_2 + 4);
  uVar7 = (uint)*(ushort *)(param_2 + 2);
  if (uVar5 < 0x61a81) {
    uVar8 = uVar5 * 0x28;
    if (uVar5 < 0x186a1) {
      iVar9 = 1;
    }
    else {
      iVar9 = 2;
    }
  }
  else {
    iVar9 = 3;
    uVar8 = uVar5 * 0x32;
  }
  uVar1 = func_0x0c4348e0();
  bVar10 = uVar1 < uVar8;
  if (bVar10) {
    uVar1 = uVar1 << 1;
  }
  func_0x0c434770(bVar10);
  uVar8 = uVar1 / 1000000;
  uVar5 = ((uVar5 - 1) + uVar1) / uVar5;
  puVar6[0x2a] = puVar6[0x2a] & 0xffffff3f;
  if (iVar9 != 2) {
    if (iVar9 != 3) {
      iVar9 = 1000;
      if (uVar7 == 0) {
        uVar7 = 300;
      }
      uVar1 = (uVar8 * 0x32) / 1000;
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      uVar7 = (uVar8 * (uVar7 + 0x1e)) / 1000 & 0xffff;
      if (uVar7 < uVar5) {
        iVar9 = uVar5 - uVar7;
      }
      puVar6[0x28] = uVar1;
      if (uVar5 <= uVar7) {
        iVar9 = 0;
      }
      FUN_0c4adb64(param_1,iVar9,0x125c,4000,uVar1,uVar8,&uStack_2c,auStack_2a);
      puVar6[5] = (uint)auStack_2a[0];
      puVar6[6] = (uint)uStack_2c;
      *puVar6 = *puVar6 & 0xfffffff9 | 2;
      iVar9 = 0x708;
      goto LAB_0c4ae558;
    }
    uVar3 = uVar7;
    if (uVar7 == 0) {
      uVar3 = 0x1e;
    }
    uVar4 = (uVar8 * 10) / 1000;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar2 = (uVar8 * (uVar3 + 0x1e)) / 1000 & 0xffff;
    uVar3 = uVar2;
    if (uVar2 < uVar5) {
      uVar3 = uVar5 - uVar2;
    }
    puVar6[0x29] = uVar4;
    if (uVar5 <= uVar2) {
      uVar3 = 0;
    }
    FUN_0c4adb64(param_1,uVar3,0xa0,0x3c,uVar4,uVar8,&uStack_2c,auStack_2a);
    puVar6[9] = (uint)auStack_2a[0];
    puVar6[10] = (uint)uStack_2c;
    *puVar6 = *puVar6 | 6;
    puVar6[0x2a] = puVar6[0x2a] | 0xc0;
    uVar5 = (uVar1 + 399999) / 400000;
  }
  if (uVar7 == 0) {
    uVar7 = 0x32;
  }
  uVar1 = (uVar8 * 0x32) / 1000;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar7 = (uVar8 * (uVar7 + 0x1e)) / 1000 & 0xffff;
  bVar10 = uVar7 < uVar5;
  if (bVar10) {
    uVar7 = uVar5 - uVar7;
  }
  puVar6[0x28] = uVar1;
  if (!bVar10) {
    uVar7 = 0;
  }
  FUN_0c4adb64(param_1,uVar7,0x514,600,uVar1,uVar8,&uStack_2c,auStack_2a);
  puVar6[7] = (uint)auStack_2a[0];
  puVar6[8] = (uint)uStack_2c;
  if (iVar9 == 2) {
    *puVar6 = *puVar6 & 0xfffffff9 | 4;
    iVar9 = 600;
  }
  else {
    iVar9 = 0x1e;
  }
LAB_0c4ae558:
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


