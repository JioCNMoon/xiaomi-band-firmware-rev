// FUN_0c5c0ed8 @ 0xc5c0ed8  (thumb)

undefined4 * FUN_0c5c0ed8(undefined4 *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0xff;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x53) = 0;
  puVar2 = (undefined1 *)FUN_0c9c1e5c(0x80);
  puVar4 = (undefined1 *)param_1[2];
  puVar3 = (undefined1 *)param_1[1];
  puVar6 = puVar2;
  puVar7 = puVar4;
  if (puVar4 == puVar3) {
    iVar5 = param_1[3];
    param_1[1] = puVar2;
    param_1[2] = puVar2;
    param_1[3] = puVar2 + 0x80;
    if (puVar3 == (undefined1 *)0x0) goto LAB_0c5c0f52;
  }
  else {
    do {
      puVar7 = puVar7 + -1;
      puVar6[-1] = *puVar7;
      puVar6 = puVar6 + -1;
    } while (puVar3 != puVar7);
    param_1[1] = puVar2 + ((int)puVar3 - (int)puVar4);
    param_1[2] = puVar2;
    iVar5 = param_1[3];
    param_1[3] = puVar2 + 0x80;
  }
  FUN_0c9c1eac(puVar3,iVar5 - (int)puVar3);
LAB_0c5c0f52:
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 5) = 0xff;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[4] = 0;
  param_1[0x10] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x53) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  param_1[0x52] = 0;
  FUN_0c561b74(0x2cc39bc8);
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  iVar8 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar1 = iStack_20 / 1000;
  iVar5 = uStack_28 * 1000000 + uVar1;
  FUN_0ca46938(param_1 + 0x11,0x100,0x2cc39be4,iVar5,iVar5,
               iStack_24 +
               (((iVar8 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar8) -
               (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
               (uint)CARRY4(uStack_28 * 999999,uStack_28) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1));
  return param_1;
}


