// FUN_0c34af28 @ 0xc34af28  (thumb)

void FUN_0c34af28(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  byte bStack_39;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  cVar8 = *(char *)(param_1 + 0x1e1);
  if (cVar8 == '\0') {
    bStack_39 = *(byte *)(param_1 + 0x1e2) | 0x10;
    *(byte *)(param_1 + 0x1e2) = bStack_39;
    FUN_0c349adc(param_1,0x1f,&bStack_39,1);
    FUN_0c142194(&uStack_38);
    iVar5 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar3 = uStack_38 * 1000000;
    uVar1 = iStack_30 / 1000;
    iVar5 = iStack_34 +
            (((iVar5 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar5) -
            (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
            (uint)CARRY4(uStack_38 * 999999,uStack_38);
    uVar7 = uVar3 + uVar1;
    do {
      FUN_0c349b78(param_1,0,&bStack_39,1);
      FUN_0c142194(&uStack_38);
      iVar4 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar2 = iStack_30 / 1000;
      uVar6 = uStack_38 * 1000000 + uVar2;
      if ((uint)(uVar6 - uVar7 < 0xf4241) <=
          -(((iStack_34 +
              (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
             ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar2)) -
            (iVar5 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1))) - (uint)(uVar6 < uVar7))) {
        return;
      }
    } while (-1 < (int)((uint)bStack_39 << 0x1c));
    cVar8 = *(char *)(param_1 + 0x1e1);
  }
  *(char *)(param_1 + 0x1e1) = cVar8 + '\x01';
  return;
}


