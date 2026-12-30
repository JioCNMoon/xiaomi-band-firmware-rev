// FUN_0c3ccbc0 @ 0xc3ccbc0  (thumb)

void FUN_0c3ccbc0(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  undefined1 uVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_2 + 1) == '\x01') {
    return;
  }
  if (((cRam2010a15b == '\x01') || (cRam2010a15c == '\x01')) || (cRam2010a151 != -1)) {
    cVar6 = *(char *)(iRam2010b920 + 0xd3);
    if (cVar6 != '\0') goto joined_r0x0c3ccc04;
    uVar8 = *(undefined1 *)((int)param_2 + 0x16);
    if (cRam2010a157 == -1) {
      cVar6 = '\x01';
      cVar7 = '\0';
      uVar1 = 0;
      goto LAB_0c3ccc1c;
    }
    cVar6 = '\x01';
  }
  else {
    cVar6 = '\0';
joined_r0x0c3ccc04:
    if (cRam2010a157 == -1) {
      uVar8 = 0;
      cVar7 = '\0';
      uVar1 = 0;
      goto LAB_0c3ccc1c;
    }
    cVar7 = *(char *)(iRam2010b920 + 0xd3);
    if (cVar7 != '\0') {
      uVar8 = 0;
      uVar1 = 0;
      goto LAB_0c3ccc1c;
    }
    uVar8 = 0;
  }
  uVar1 = *(undefined1 *)((int)param_2 + 0x13);
  cVar7 = '\x01';
LAB_0c3ccc1c:
  *(undefined1 *)(iRam2010b920 + 0xd3) = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(0,&uStack_38);
  uVar2 = iStack_30 / 1000000;
  uVar3 = ((iStack_34 +
           ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
            (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
          ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2);
  if (*(uint *)(param_1 + 0xdc) <= uVar3 &&
      (uint)(uStack_38 * 1000 + uVar2 <= *(uint *)(param_1 + 0xd8)) <=
      *(uint *)(param_1 + 0xdc) - uVar3) {
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar2 = iStack_30 / 1000000;
    uVar3 = uStack_38 * 1000 + uVar2;
    uVar4 = uVar3 - *(uint *)(param_1 + 0xd8);
    iVar5 = ((((iStack_34 +
               ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
             ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2)) - *(int *)(param_1 + 0xdc)
            ) - (uint)(uVar3 < *(uint *)(param_1 + 0xd8));
    if ((uint)(uVar4 < 0x17701) <= (uint)-iVar5) {
      uStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38,uVar4,-(uint)(uVar4 >= 0x17701) - iVar5);
      uVar2 = iStack_30 / 1000000;
      uVar3 = uStack_38 * 1000 + uVar2;
      FUN_0c67e7f8(uVar3 - *(uint *)(param_1 + 0xd8),
                   ((((iStack_34 +
                      ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                       (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                    ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2)) -
                   *(int *)(param_1 + 0xdc)) - (uint)(uVar3 < *(uint *)(param_1 + 0xd8)),1000,0);
      FUN_0c3cc5b4(*param_2,cVar6,0,cVar7,0);
      FUN_0c130d20(3,0x2cb7d8e4,0x2cb7ce68);
    }
  }
  FUN_0c3cc5b4(*param_2,cVar6,uVar8,cVar7,uVar1);
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(0,&uStack_38);
  uVar2 = iStack_30 / 1000000;
  *(uint *)(param_1 + 0xd8) = uStack_38 * 1000 + uVar2;
  *(uint *)(param_1 + 0xdc) =
       ((iStack_34 +
        ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) - (uint)(uStack_38 * 0x20 < uStack_38))
         * 4 | uStack_38 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 |
       uStack_38 * 0x7d >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2);
  return;
}


