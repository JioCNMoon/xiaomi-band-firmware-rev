// FUN_0c39afbc @ 0xc39afbc  (thumb)

void FUN_0c39afbc(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x100);
  uVar8 = *(undefined4 *)(param_1 + 0x138);
  FUN_0c130d20(6,0x2cb77974,0x2cb777d8,*(undefined1 *)(param_2 + 8),uVar8,uVar7);
  if (*(char *)(param_2 + 8) != '\x02') {
    FUN_0c130d20(6,0x2cb77994,0x2cb777d8,*(char *)(param_2 + 8),uVar8,uVar7);
    return;
  }
  uVar6 = *(ushort *)(param_2 + 10);
  *(uint *)(param_1 + 0x138) = (uint)uVar6;
  if (uVar6 == 0x5a0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (undefined1)
            ((uint)((int)((ulonglong)*(ushort *)(param_2 + 10) * 0x88888889 >> 0x20) << 0x14) >>
            0x18);
  }
  *(undefined1 *)(param_1 + 0x148) = uVar4;
  uVar5 = *(short *)(param_2 + 10) - 0x1e0;
  uVar6 = uVar5;
  if (uVar5 < 0x349) {
    uVar6 = 0;
  }
  uVar4 = (undefined1)uVar6;
  if (0x348 < uVar5) {
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0x12d) = uVar4;
  if (*(char *)(param_1 + 0x100) == '\x01') {
    uVar8 = *(undefined4 *)(param_1 + 0x150);
    uVar7 = (uint)*(byte *)(param_1 + 300);
    uVar2 = *(undefined4 *)(param_1 + 0x14c);
    FUN_0c130d20(6,0x2cb779bc,0x2cb777d8,cRam200cc582,uVar2,uVar7,uVar8);
    if (cRam200cc582 == '\0') {
      *(undefined4 *)(param_1 + 0x14c) = 0;
    }
    else {
      uVar9 = *(int *)(param_1 + 0x14c) + 1;
      *(uint *)(param_1 + 0x14c) = uVar9;
      if (uVar9 < 0x14) {
        FUN_0c130d20(6,0x2cb779dc,0x2cb777d8,uVar9,uVar2,uVar7,uVar8);
      }
      else if (*(char *)(param_1 + 300) == '\0') {
        FUN_0c130d20(6,0x2cb779fc,0x2cb777d8,0,uVar2,uVar7,uVar8);
      }
      else {
        FUN_0c130d20(6,0x2cb77a10,0x2cb777d8,*(char *)(param_1 + 300),uVar2,uVar7,uVar8);
        uStack_28 = 0;
        iStack_24 = 0;
        iStack_20 = 0;
        uStack_1c = 0;
        FUN_0c141fe0(0,&uStack_28);
        if ((uStack_28 < *(int *)(param_1 + 0x128) + 0x24ea00U) && (*(int *)(param_1 + 0x150) == 0))
        {
          if (*(char *)(param_1 + 0x12d) == '\0') {
            if (*(int *)(param_1 + 0x158) != 0) {
              state_off(param_1,*(undefined4 *)(param_1 + 0x15c));
            }
            hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x15c));
            uStack_28 = 0;
            iStack_24 = 0;
            iStack_20 = 0;
            uStack_1c = 0;
            FUN_0c141fe0(0,&uStack_28);
            uVar7 = iStack_20 / 1000000;
            iVar3 = uStack_28 * 1000 + uVar7;
            iVar10 = ((iStack_24 +
                      ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                       (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                     ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar7);
          }
          else {
            if (*(int *)(param_1 + 0x138) << 0x1f < 0) {
              return;
            }
            iVar3 = *(int *)(param_1 + 0x158);
            if (iVar3 != 0) {
              state_off(param_1);
              iVar3 = *(int *)(param_1 + 0x158);
            }
            hr_mode_state(param_1,iVar3);
            uStack_28 = 0;
            iStack_24 = 0;
            iStack_20 = 0;
            uStack_1c = 0;
            FUN_0c141fe0(0,&uStack_28);
            uVar7 = iStack_20 / 1000000;
            iVar3 = uStack_28 * 1000 + uVar7;
            iVar10 = ((iStack_24 +
                      ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                       (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                     ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar7);
          }
          *(int *)(param_1 + 0x130) = iVar3;
          *(int *)(param_1 + 0x134) = iVar10;
          FUN_0c130d20(6,0x2cc099cc,0x2cb777d8,0x2cb778f0);
          *(undefined1 *)(param_1 + 0x28) = 0xb;
          *(undefined2 *)(param_1 + 0x30) = 0x801;
          *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x130);
          uVar1 = uRam2cd11308;
          *(undefined1 *)(param_1 + 0xe8) = 0x1e;
          *(undefined4 *)(param_1 + 0x150) = 2;
          FUN_0c2297a0(*(undefined4 *)(param_1 + 0xf0),param_1 + 0x28,uVar1);
        }
      }
    }
  }
  return;
}


