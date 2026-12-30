// FUN_0c489a34 @ 0xc489a34  (thumb)

void FUN_0c489a34(char *param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [128];
  
  if (*param_1 != '\x01') {
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd241a4,*param_1);
    return;
  }
  pbVar3 = *(byte **)(param_1 + 0x18);
  uVar1 = (uint)*pbVar3;
  if (uVar1 == 5) {
    if (pbVar3[4] != 0x40) {
      return;
    }
    if (pbVar3[0x15] != 1) {
      if (pbVar3[0x15] == 2) {
        FUN_0c486d3c();
        return;
      }
      FUN_0c130ab8(auStack_98,0x2cb76fc8,0x80);
      pbVar2 = pbVar3 + 4;
      do {
        pbVar2 = pbVar2 + 1;
        FUN_0c12a8bc(auStack_9c,3,0x2cc1736c,*pbVar2);
        FUN_0c130a40(auStack_98,auStack_9c,0x80);
      } while (pbVar2 != pbVar3 + 0x14);
      FUN_0c486d64(100);
      FUN_0c130d20(6,0x2cba7fc0,0x2cba699c,0x2cd241a4,auStack_98);
      FUN_0c486dc8(auStack_98);
      return;
    }
    uVar1 = *(uint *)(pbVar3 + 0x1c);
    if (uVar1 == 0) {
      FUN_0c130d20(3,0x2cba7f6c,0x2cba699c,0x2cd241a4);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x91,0);
  }
  uVar1 = (uint)(*(int *)(pbVar3 + 0x18) * 100) / uVar1;
  FUN_0c486d64(uVar1);
  FUN_0c130d20(6,0x2cba7f90,0x2cba699c,0x2cd241a4,*(undefined4 *)(pbVar3 + 0x18),
               *(undefined4 *)(pbVar3 + 0x1c),uVar1);
  return;
}


