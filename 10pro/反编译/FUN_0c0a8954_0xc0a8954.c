// FUN_0c0a8954 @ 0xc0a8954  (thumb)

uint FUN_0c0a8954(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,byte param_6
                 )

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_38;
  uint auStack_2c [2];
  
  pcVar3 = pcRam2cce5c78;
  uVar4 = 0x3c;
  uVar7 = 0;
  uVar6 = (uint)param_6;
  while (uVar4 != param_5) {
    uVar7 = uVar7 + 1 & 0xff;
    uVar4 = (uint)*(byte *)(uVar7 + 0x2cce580c);
    if (uVar4 == 0) {
      bVar1 = *(byte *)(param_1 + 0x20);
      if (bVar1 == 0) {
        return 0x20;
      }
      iVar5 = param_1 + (uint)bVar1 * 8;
      if (*(byte *)(*(int *)(iVar5 + -8) + 0x2cce5804) == param_5) {
        bVar2 = *(byte *)(iVar5 + -4);
        *(byte *)(param_1 + 0x20) = bVar1 - 1;
        return (uint)bVar2;
      }
      return 0x20;
    }
  }
  auStack_2c[0] = param_3;
  if (param_3 < param_4) {
    uStack_38 = 0x20;
    do {
      while( true ) {
        uVar4 = (*pcVar3)(param_2,auStack_2c);
        if (*(byte *)(uVar7 + 0x2cce5804) == uVar4) goto LAB_0c0a89cc;
        uVar4 = FUN_0c0a88c0();
        if (uVar4 != uVar6) break;
        uStack_38 = uVar6;
        if (param_4 <= auStack_2c[0]) goto LAB_0c0a89cc;
      }
    } while (auStack_2c[0] < param_4);
LAB_0c0a89cc:
    if (param_4 < auStack_2c[0]) {
      return 0x20;
    }
    uVar4 = uStack_38;
    if (1 < (uStack_38 - 0x20 & 0xff)) goto LAB_0c0a89dc;
    auStack_2c[0] = param_3;
    if (param_3 != 0) goto LAB_0c0a8a70;
LAB_0c0a8a4e:
    if (uStack_38 != 0x20) {
      uVar4 = 0x21;
      goto LAB_0c0a89dc;
    }
  }
  else {
    if (param_4 < param_3) {
      return 0x20;
    }
    if (param_3 != 0) {
      uStack_38 = 0x20;
LAB_0c0a8a70:
      auStack_2c[0] = param_3;
      (*pcRam2cce5c74)(param_2,auStack_2c);
      do {
        if (auStack_2c[0] == 0) goto LAB_0c0a8a4e;
        (*pcRam2cce5c74)(param_2,auStack_2c);
        uVar4 = FUN_0c0a88c0();
      } while (1 < uVar4);
      goto LAB_0c0a89dc;
    }
  }
  if (auStack_2c[0] != 0) {
    return 0x20;
  }
  uVar4 = uVar6;
  if (uVar6 == 0x20) {
    return 0x20;
  }
LAB_0c0a89dc:
  uStack_38 = uVar4;
  bVar1 = *(byte *)(param_1 + 0x20);
  uVar4 = (uint)bVar1;
  if (uVar4 == 4) {
    return 0x20;
  }
  *(uint *)(param_1 + uVar4 * 8) = uVar7;
  *(char *)(param_1 + uVar4 * 8 + 4) = (char)uStack_38;
  *(byte *)(param_1 + 0x20) = bVar1 + 1;
  return uStack_38;
}


