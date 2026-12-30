// FUN_0c27b738 @ 0xc27b738  (thumb)

void FUN_0c27b738(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_1 + 8);
  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 == '\0') {
    if (0x7ffff < uVar3) {
      return;
    }
  }
  else {
    if (*pcVar2 != '\x02') {
      return;
    }
    if (uVar3 < 0x80000) {
      return;
    }
  }
  uVar4 = uVar3 >> 0x10;
  pcVar2[4] = '\x04';
  pcVar2[5] = '\0';
  pcVar2[6] = '\0';
  pcVar2[7] = '\0';
  *(uint *)(pcVar2 + 8) = uVar3;
  uVar1 = FUN_0c27b728(10,uVar4,8);
  uVar3 = uVar3 & 0xffff;
  uVar5 = uVar4;
  FUN_0c06b0e8(6,0x2c6bd6a9,0x2c6bf31a,0x2c6c00cf,uVar1,uVar3,uVar4);
  if (7 < uVar4) {
    FUN_0c06b0e8(6,0x2c6bd6d8,0x2c6bf31a,0x2c6c00cf,uVar1,uVar3,uVar5);
  }
  return;
}


