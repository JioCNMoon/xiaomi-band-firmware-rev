// FUN_0c96d578 @ 0xc96d578  (thumb)

void FUN_0c96d578(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  undefined1 auStack_128 [248];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar7 = *(int *)(param_1 + 0x24);
  bVar1 = *(byte *)(iVar7 + 0x9e);
  bVar2 = *(byte *)(param_1 + 0xad);
  if (bVar1 == 0) {
    *(byte *)(param_1 + 0xaf) = *(byte *)(param_1 + 0xaf) & 0xfe | bVar2 & 1;
    *(ushort *)(iVar7 + 0x9d) = CONCAT11(bVar2,bVar2);
    if (bVar2 != 0) {
      *(byte *)(iVar7 + 0x9f) = *(byte *)(iVar7 + 0x9f) & 0xef;
      *(undefined4 *)(iVar7 + 0x78) = *(undefined4 *)(param_1 + 0x8c);
      (*(code *)**(undefined4 **)(*(int *)(iVar7 + 0x70) + 8))
                (*(undefined4 *)(*(int *)(iVar7 + 0x70) + 4),1);
      FUN_0c96f18c();
      uVar6 = **(undefined4 **)(param_1 + 0x28);
      *(byte *)(iVar7 + 0x9c) = bVar1;
      *(undefined4 *)(iVar7 + 0x7c) = uVar6;
      fVar9 = 1e+06 / (float)*(uint *)(param_1 + 0x80);
      uVar8 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
      FUN_0c96e39c(**(undefined4 **)(param_1 + 0x28),uVar8);
      *(ushort *)(iVar7 + 0x9a) =
           (ushort)*(byte *)(*(int *)(param_1 + 0x28) + (uint)*(byte *)(iVar7 + 0x9c) + 9) *
           (short)(*(uint *)(param_1 + 0x8c) / *(uint *)(param_1 + 0x80));
      FUN_0c96fc70();
      FUN_0c9700a8(*(undefined2 *)(iVar7 + 0x9a));
      FUN_0c96f5fc();
      FUN_0c96f030();
      uVar4 = FUN_0c96cfbc(param_1);
      *(undefined1 *)(param_1 + 0xab) = 0xff;
      *(undefined1 *)(param_1 + 0xaa) = uVar4;
      *(byte *)(param_1 + 0xaf) = *(byte *)(param_1 + 0xaf) & 0xbf;
      FUN_0c96b5e0(iVar7,*(int *)(param_1 + 0x28),
                   *(undefined1 *)((uint)*(byte *)(iVar7 + 0x9c) + *(int *)(param_1 + 0x28) + 8));
      FUN_0c96f434(*(undefined4 *)(iVar7 + 0x7c));
      (**(code **)(*(int *)(*(int *)(iVar7 + 0x70) + 8) + 0x18))
                (*(undefined4 *)(*(int *)(iVar7 + 0x70) + 4),1);
      FUN_0c96fc70();
      FUN_0c971ae8(param_1);
      FUN_0c96fd24();
      FUN_0c96b58c(0x2ccedf4c,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),uVar8,
                   *(undefined2 *)(iVar7 + 0x9a));
      FUN_0ca61a5c(2,&uStack_28);
      uVar8 = uStack_28 * 0x3e01;
      iVar5 = iStack_24 +
              ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
               (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
      uVar3 = iStack_20 / 1000;
      FUN_0c96e2c0(iVar7,uVar8,uStack_28 * 1000000 + uVar3,
                   iStack_24 +
                   (((iVar5 * 0x40 | uVar8 >> 0x1a) - iVar5) - (uint)(uStack_28 * 0xf8040 < uVar8))
                   + (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                   ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar3));
      uStack_30 = (uint)(*(int *)(iVar7 + 0x78) << 2) / 100;
      *(byte *)(iVar7 + 0x9f) = *(byte *)(iVar7 + 0x9f) & 0xf7;
      uStack_2c = (uint)bVar1;
      FUN_0ca6c144(0,iVar7 + 0x48,0xc96cac5,iVar7);
    }
    return;
  }
  *(byte *)(param_1 + 0xae) = bVar2;
  func_0x0c596e18(auStack_128,0,0x100);
  FUN_0ca46ac0(auStack_128,0xff,0x2ccedf34,&stack0xfffffff4);
  FUN_0ca4ef40(6,0,0x2cbc301c,0x2ce0e7d8,auStack_128);
  return;
}


