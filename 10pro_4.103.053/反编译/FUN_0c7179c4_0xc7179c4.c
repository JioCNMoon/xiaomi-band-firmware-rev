// FUN_0c7179c4 @ 0xc7179c4  (thumb)

void FUN_0c7179c4(char *param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [128];
  
  if (*param_1 != '\x01') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0,0x2cdd6c3c,*param_1);
    return;
  }
  pbVar3 = *(byte **)(param_1 + 0x114);
  uVar1 = (uint)*pbVar3;
  if (uVar1 == 5) {
    if (pbVar3[4] != 0x40) {
      return;
    }
    if (pbVar3[0x15] != 1) {
      if (pbVar3[0x15] == 2) {
        if (cRam2010a3d0 != '\x03') {
          uRam2010a3d4 = 0;
          uRam2010a3d8 = 0;
          cRam2010a3d0 = '\0';
          uRam2010a390 = 0;
        }
        return;
      }
      FUN_0ca4ecfc(auStack_98,0x2cc74b68,0x80);
      pbVar2 = pbVar3 + 4;
      do {
        pbVar2 = pbVar2 + 1;
        FUN_0ca46938(auStack_9c,3,0x2cce93bc,*pbVar2);
        FUN_0ca4ec80(auStack_98,auStack_9c,0x80);
      } while (pbVar2 != pbVar3 + 0x14);
      FUN_0c713e0c(100);
      FUN_0ca4ef40(6,0,0x2cc7d398,0x2cc452d0,0x2cdd6c3c,auStack_98);
      FUN_0c713e78(auStack_98);
      return;
    }
    uVar1 = *(uint *)(pbVar3 + 0x1c);
    if (uVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7d344,0x2cc452d0,0x2cdd6c3c);
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc7d2f8,0xa6,0);
  }
  uVar1 = (uint)(*(int *)(pbVar3 + 0x18) * 100) / uVar1;
  FUN_0c713e0c(uVar1);
  FUN_0ca4ef40(6,0,0x2cc7d368,0x2cc452d0,0x2cdd6c3c,*(undefined4 *)(pbVar3 + 0x18),
               *(undefined4 *)(pbVar3 + 0x1c),uVar1);
  return;
}


