// FUN_0c3bf8d6 @ 0xc3bf8d6  (thumb)

void FUN_0c3bf8d6(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  switch(*(undefined1 *)(param_2 + 10)) {
  case 2:
  case 3:
  case 6:
  case 9:
    break;
  default:
    return;
  case 5:
    *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_2 + 0x11);
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0c141fe0(0,&uStack_28);
    uVar3 = uRam2ccdb8d4;
    iVar6 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar2 = iStack_20 / 1000;
    *(uint *)(param_1 + 0x28) = uStack_28 * 1000000 + uVar2;
    *(uint *)(param_1 + 0x2c) =
         iStack_24 +
         (((iVar6 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar6) -
         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar2);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x48),param_1 + 0x28,uVar3);
    return;
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  uVar3 = uRam2ccdb8d4;
  iVar6 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar2 = iStack_20 / 1000;
  *(uint *)(param_1 + 0x28) = uStack_28 * 1000000 + uVar2;
  *(uint *)(param_1 + 0x2c) =
       iStack_24 +
       (((iVar6 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar6) -
       (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
       (uint)CARRY4(uStack_28 * 999999,uStack_28) +
       ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar2);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x48),param_1 + 0x28,uVar3);
  cVar1 = *(char *)(param_2 + 10);
  if (cVar1 == '\x03') {
    sVar5 = *(short *)(param_2 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    if (sVar5 != 4) {
      if (sVar5 == 5) {
        sVar5 = 5;
      }
      else {
        sVar5 = 0;
      }
    }
  }
  else {
    if ((cVar1 != '\x02') && (cVar1 != '\t')) {
      return;
    }
    sVar5 = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x20);
  }
  func_0x0c4c8278(uVar4,sVar5);
  return;
}


