// FUN_0c5c199c @ 0xc5c199c  (thumb)

void FUN_0c5c199c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined1 uStack_a0;
  uint uStack_9e;
  undefined2 uStack_9a;
  undefined1 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x0c596e18(&iStack_b8,0,0xa0);
    uStack_c8 = 0;
    iStack_c4 = 0;
    iStack_c0 = 0;
    uStack_bc = 0;
    FUN_0ca61a5c(1,&uStack_c8);
    iVar7 = iStack_c4 +
            ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
             (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
    uVar9 = iStack_c0 / 1000;
    iStack_b8 = uStack_c8 * 1000000 + uVar9;
    uStack_ac = *param_2;
    iStack_b4 = iStack_c4 +
                (((iVar7 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar7) -
                (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
                (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
                ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar9);
    uStack_a0 = 0;
    if ((byte)(*(char *)(param_2 + 2) - 1) < 4) {
      uStack_a0 = *(undefined1 *)((byte)(*(char *)(param_2 + 2) - 1) + 0x2cdbee28);
    }
    uStack_a4 = *(uint *)((int)param_2 + 10);
    uStack_9e = *(uint *)((int)param_2 + 0xe);
    uStack_98 = *(undefined1 *)((int)param_2 + 0x12);
    uStack_a8 = param_2[1];
    uStack_9a = 1;
    FUN_0c5c183c(param_1,&iStack_b8,param_2);
    iVar7 = *(int *)(param_1 + 0x28);
    uVar3 = *(ushort *)(iVar7 + 0x17a);
    uVar6 = uVar3;
    if (99 < uVar3) {
      uVar6 = 1;
    }
    uStack_20 = (undefined1)uVar6;
    if (uVar3 < 100) {
      uStack_20 = 0;
    }
    else {
      if (*(ushort *)(iVar7 + 0x178) != 0) {
        uStack_1e = (undefined2)(*(uint *)(iVar7 + 0x17c) / (uint)*(ushort *)(iVar7 + 0x178));
      }
      bVar5 = *(byte *)(iVar7 + 0x182);
      bVar1 = *(byte *)(iVar7 + 0x181);
      bVar4 = bVar5;
      if (bVar5 <= bVar1) {
        bVar4 = bVar1;
      }
      bVar2 = *(byte *)(iVar7 + 0x183);
      uVar9 = (uint)(bVar1 < bVar5);
      bVar5 = bVar2;
      if (bVar2 <= bVar4) {
        bVar5 = bVar4;
      }
      bVar1 = *(byte *)(iVar7 + 0x184);
      if (bVar2 > bVar4) {
        uVar9 = 2;
      }
      bVar4 = bVar1;
      if (bVar1 <= bVar5) {
        bVar4 = bVar5;
      }
      bVar2 = *(byte *)(iVar7 + 0x185);
      if (bVar1 > bVar5) {
        uVar9 = 3;
      }
      bVar5 = bVar2;
      if (bVar2 <= bVar4) {
        bVar5 = bVar4;
      }
      if (bVar2 > bVar4) {
        uVar9 = 4;
      }
      if (bVar5 < *(byte *)(iVar7 + 0x186)) {
        uVar9 = 5;
        bVar5 = *(byte *)(iVar7 + 0x186);
      }
      uVar8 = (uint)*(byte *)(iVar7 + 0x180);
      if (*(byte *)(iVar7 + (uint)*(byte *)(iVar7 + 0x180) + 0x181) != bVar5) {
        uVar8 = uVar9;
      }
      uVar9 = uVar8 - 1 & 0xff;
      if (uVar9 < 4) {
        uStack_1f = *(undefined1 *)(uVar9 + 0x2cdbee28);
      }
      else {
        uStack_1f = 0;
      }
      *(undefined4 *)(iVar7 + 0x178) = 0;
      *(undefined4 *)(iVar7 + 0x17c) = 0;
      *(undefined4 *)(iVar7 + 0x180) = 0;
      *(undefined4 *)(iVar7 + 0x184) = 0;
      *(undefined4 *)(iVar7 + 0x188) = 0;
      iVar7 = *(int *)(param_1 + 0x28);
    }
    *(int *)(iVar7 + 0x104) = *(int *)(iVar7 + 0x104) + -1;
    uVar9 = (uint)uRam2cdbc290;
    iVar7 = FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8),&iStack_b8,uVar9);
    iVar7 = uVar9 - iVar7;
    if (iVar7 != 0) {
      iVar7 = -1;
    }
    FUN_0ca4ef40(6,0,0x2cc3a060,0x2cc397c8,uStack_ac,uStack_a4 & 0xffff,uStack_a4 >> 0x10,uStack_a0,
                 uStack_9e & 0xffff,uStack_9e >> 0x10,uStack_9a,uStack_98,uStack_94,uStack_20,iVar7)
    ;
    return;
  }
  uStack_4 = 0x2cc397c8;
  iVar7 = FUN_0ca4efc4();
  if (iVar7 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3a030,&puStack_24);
  }
  return;
}


