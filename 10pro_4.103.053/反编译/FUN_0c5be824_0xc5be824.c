// FUN_0c5be824 @ 0xc5be824  (thumb)

int FUN_0c5be824(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*param_2 != '\x01') {
    return param_1;
  }
  switch(param_2[10]) {
  case '\x02':
  case '\x03':
  case '\x06':
  case '\t':
    break;
  default:
    return param_1;
  case '\x05':
    *(char *)(param_1 + 0x5c) = param_2[0xe];
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(1,&uStack_28);
    uVar3 = uRam2cd80e5c;
    iVar7 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar2 = iStack_20 / 1000;
    *(uint *)(param_1 + 0x30) = uStack_28 * 1000000 + uVar2;
    *(uint *)(param_1 + 0x34) =
         iStack_24 +
         (((iVar7 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar7) -
         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar2);
    iVar7 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x50),param_1 + 0x30,uVar3);
    if (-1 < iVar7) {
      return iVar7;
    }
    piVar4 = (int *)FUN_0ca40254();
    return -*piVar4;
  }
  *(undefined1 *)(param_1 + 0x5c) = 0;
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  uVar3 = uRam2cd80e5c;
  iVar7 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar2 = iStack_20 / 1000;
  *(uint *)(param_1 + 0x30) = uStack_28 * 1000000 + uVar2;
  *(uint *)(param_1 + 0x34) =
       iStack_24 +
       (((iVar7 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar7) -
       (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
       (uint)CARRY4(uStack_28 * 999999,uStack_28) +
       ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar2);
  iVar7 = FUN_0c287554(*(undefined4 *)(param_1 + 0x50),param_1 + 0x30,uVar3);
  cVar1 = param_2[10];
  if (cVar1 == '\x03') {
    sVar6 = *(short *)(param_2 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    if (sVar6 != 4) {
      if (sVar6 == 5) {
        sVar6 = 5;
      }
      else {
        sVar6 = 0;
      }
    }
  }
  else {
    if ((cVar1 != '\x02') && (cVar1 != '\t')) {
      return iVar7;
    }
    sVar6 = 0;
    uVar5 = *(undefined4 *)(param_1 + 0x28);
  }
  iVar7 = (*(code *)0x292ce1)(uVar5,sVar6);
  return iVar7;
}


