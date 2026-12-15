// FUN_0c504888 @ 0xc504888  (thumb)

undefined4 * FUN_0c504888(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined4 uStack_4f;
  undefined2 uStack_4b;
  undefined1 uStack_49;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  
  uStack_49 = 0;
  uStack_54 = CONCAT31((int3)uRam2cc269a0,0x14);
  uStack_50 = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  uStack_4b = uRam2cc269a8;
  if ((int)((uint)*(byte *)(param_2 + 0x6c) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_2 + 0x70);
  }
  else {
    uVar6 = (uint)(*(byte *)(param_2 + 0x6c) >> 1);
  }
  uStack_4f = uRam2cc269a4;
  if (uVar6 != 0) {
    FUN_0c9c32e4(&uStack_48,0x2cc269ac,param_2 + 0x6c);
    iVar4 = iStack_40;
    uVar6 = uStack_44;
    if (-1 < (int)(uStack_48 << 0x1f)) {
      iVar4 = (int)&uStack_48 + 1;
      uVar6 = uStack_48 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_54,iVar4,uVar6);
    if ((int)(uStack_48 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_40,uStack_48 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_2 + 0x78) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_2 + 0x7c);
  }
  else {
    uVar6 = (uint)(*(byte *)(param_2 + 0x78) >> 1);
  }
  if (uVar6 != 0) {
    FUN_0c9c32e4(&uStack_48,0x2cc269b4,param_2 + 0x78);
    iVar4 = iStack_40;
    uVar6 = uStack_44;
    if (-1 < (int)(uStack_48 << 0x1f)) {
      iVar4 = (int)&uStack_48 + 1;
      uVar6 = uStack_48 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_54,iVar4,uVar6);
    if ((int)(uStack_48 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_40,uStack_48 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_2 + 0x84) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_2 + 0x88);
  }
  else {
    uVar6 = (uint)(*(byte *)(param_2 + 0x84) >> 1);
  }
  if (uVar6 != 0) {
    FUN_0c9c32e4(&uStack_48,0x2cc269c0,param_2 + 0x84);
    iVar4 = iStack_40;
    if (-1 < (int)(uStack_48 << 0x1f)) {
      uStack_44 = uStack_48 >> 1 & 0x7f;
      iVar4 = (int)&uStack_48 + 1;
    }
    FUN_0c9c25bc(&uStack_54,iVar4,uStack_44);
    if ((int)(uStack_48 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_40,uStack_48 & 0xfffffffe);
    }
  }
  if ((int)(uStack_54 << 0x1f) < 0) {
    iVar4 = CONCAT13(uStack_49,CONCAT21(uStack_4b,uStack_4f._3_1_));
  }
  else {
    iVar4 = (int)&uStack_54 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc26a74,0x2cc0915c,0xef,iVar4);
  if ((int)(uStack_54 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_49,CONCAT21(uStack_4b,uStack_4f._3_1_)),uStack_54 & 0xfffffffe);
  }
  if (*(char *)(param_2 + 0x90) == '\x01') {
    uStack_48 = *(int *)(param_2 + 0xe8);
    if (uStack_48 == 2) {
      puVar1 = *(undefined4 **)(param_2 + 8);
      puVar9 = (undefined4 *)*puVar1;
      iVar4 = 2;
      if (puVar1 != (undefined4 *)(param_2 + 8)) {
        do {
          (**(code **)(puVar1[-1] + 8))(puVar1 + -1,param_2 + 4,0xcc,0);
          bVar10 = puVar9 != (undefined4 *)(param_2 + 8);
          puVar1 = puVar9;
          puVar9 = (undefined4 *)*puVar9;
        } while (bVar10);
        iVar4 = *(int *)(param_2 + 0xe8);
      }
      iVar4 = iVar4 * 0x24;
      pcVar7 = *(code **)(iVar4 + 0x2cdb9c14);
      uVar6 = *(uint *)(iVar4 + 0x2cdb9c18);
      *(undefined4 *)(param_2 + 0xe8) = *(undefined4 *)(iVar4 + 0x2cdb9c10);
      uVar5 = uVar6 & 1;
      iVar4 = (int)uVar6 >> 1;
      if (pcVar7 == (code *)0x0) {
        if (uVar5 != 0) goto LAB_0c504b12;
      }
      else {
        if (uVar5 != 0) {
LAB_0c504b12:
          pcVar7 = *(code **)(pcVar7 + *(int *)(param_2 + iVar4));
        }
        (*pcVar7)(param_2 + iVar4);
      }
    }
    else if (uStack_48 == 0) {
      *(undefined1 *)(param_2 + 0xb4) = 0;
      uStack_44 = uStack_48;
      iStack_40 = uStack_48;
      if ((int)((uint)*(byte *)(param_2 + 0xb8) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(param_2 + 0xc0),*(uint *)(param_2 + 0xb8) & 0xfffffffe);
      }
      *(uint *)(param_2 + 0xb8) = uStack_48;
      *(uint *)(param_2 + 0xbc) = uStack_44;
      *(int *)(param_2 + 0xc0) = iStack_40;
      *(undefined4 *)(param_2 + 0xcc) = 2;
      *(undefined4 *)(param_2 + 0xd0) = 2;
      *(undefined4 *)(param_2 + 200) = 2;
      *(undefined2 *)(param_2 + 0xc4) = 0;
      *(undefined4 *)(param_2 + 0xd4) = 2;
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
    }
  }
  *(undefined4 *)(param_2 + 0xec) = param_3;
  uVar2 = *param_4;
  uVar3 = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  piVar8 = *(int **)(param_2 + 0x100);
  *(undefined4 *)(param_2 + 0xfc) = uVar2;
  *(undefined4 *)(param_2 + 0x100) = uVar3;
  if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c9c1c5c(piVar8);
  }
  iVar4 = *(int *)(param_2 + 0xe8) * 0x24;
  pcVar7 = *(code **)(iVar4 + 0x2cdb9c08);
  uVar6 = *(uint *)(iVar4 + 0x2cdb9c0c);
  *(undefined4 *)(param_2 + 0xe8) = *(undefined4 *)(*(int *)(param_2 + 0xe8) * 0x24 + 0x2cdb9c04);
  uVar5 = uVar6 & 1;
  iVar4 = (int)uVar6 >> 1;
  if (pcVar7 == (code *)0x0) {
    if (uVar5 == 0) goto LAB_0c504978;
LAB_0c504994:
    pcVar7 = *(code **)(pcVar7 + *(int *)(param_2 + iVar4));
  }
  else if (uVar5 != 0) goto LAB_0c504994;
  (*pcVar7)(param_2 + iVar4);
LAB_0c504978:
  uVar2 = *(undefined4 *)(param_2 + 0xf8);
  *param_1 = *(undefined4 *)(param_2 + 0xf4);
  param_1[1] = uVar2;
  *(undefined4 *)(param_2 + 0xf4) = 0;
  *(undefined4 *)(param_2 + 0xf8) = 0;
  return param_1;
}


