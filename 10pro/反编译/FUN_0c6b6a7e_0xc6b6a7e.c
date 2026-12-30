// FUN_0c6b6a7e @ 0xc6b6a7e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6b6a7e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 8);
  puVar9 = (undefined4 *)(iVar4 + 0x24);
  *(float *)(iVar8 + 8) = in_stack_00000028;
  param_5 = param_3;
  param_6 = param_4;
  FUN_0c36f0d8(in_stack_00000024 * in_stack_00000024 + in_stack_00000020 * in_stack_00000020 +
               in_stack_00000028 * in_stack_00000028);
  FUN_0c6b6968(iVar4,iVar4 + 0x10,4,0x2cd602f8,0x2cd60318,0x2cd602e0,iVar4 + 0x20);
  *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 0x1c);
  puVar5 = puVar9;
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = puVar5[1];
    puVar5 = puVar6;
  } while (puVar6 != (undefined4 *)(iVar4 + 0xfc));
  *(undefined4 *)(iVar4 + 0xfc) = param_7;
  uVar10 = FUN_0c67ddfc();
  uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
  uVar10 = fusion_center_subscribe_all((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
  puVar5 = (undefined4 *)0x2cd60130;
  do {
    puVar6 = puVar6 + -1;
    uVar2 = *puVar5;
    uVar3 = puVar5[1];
    uVar11 = FUN_0c67ddfc(*puVar6);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar3);
    uVar10 = fusion_center_subscribe_all
                       ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
    puVar5 = puVar5 + 2;
  } while (puVar9 != puVar6);
  uVar1 = *(ushort *)(iVar4 + 0x100);
  uVar7 = (uint)uVar1;
  if (uVar7 < 0x36) {
    uVar11 = FUN_0c67ddfc(puVar9[0x36 - uVar7]);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                              *(undefined4 *)(uVar7 * 8 + 0x2cd5ff78),
                              *(undefined4 *)(uVar7 * 8 + 0x2cd5ff7c));
    uVar10 = fusion_center_subscribe_all
                       ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
    *(ushort *)(iVar4 + 0x100) = uVar1 + 1;
  }
  uVar2 = FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  *(undefined4 *)(iVar8 + 0x10) = uVar2;
  FUN_0c6b6968(param_8,iVar4 + 0x104,iVar4 + 0x11c,6,0x2cd5ff18,0x2cd5ff48,0x2cd5fef0,iVar4 + 0x134)
  ;
  *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar4 + 0x130);
  FUN_0c6b6968(iVar4 + 0x138,iVar4 + 0x150,6,0x2cd5fe90,0x2cd5fec0,0x2cd5fe68,iVar4 + 0x168);
  *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar4 + 0x164);
  FUN_0c6b6968(param_9,iVar4 + 0x16c,iVar4 + 0x184,6,0x2cd5fe08,0x2cd5fe38,0x2cd5fde0,iVar4 + 0x19c)
  ;
  *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar4 + 0x198);
  FUN_0c6b6968(iVar4 + 0x1a0,iVar4 + 0x1b8,6,0x2cd5fd80,0x2cd5fdb0,_FUN_0c6b6c58,iVar4 + 0x1d0);
  *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar4 + 0x1cc);
  return;
}


