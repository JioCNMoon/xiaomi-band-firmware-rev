// FUN_0c450d74 @ 0xc450d74  (thumb)

uint FUN_0c450d74(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0xffffffff;
  pbVar1 = param_2;
  while (pbVar1 != param_2 + param_1) {
    pbVar2 = pbVar1 + 1;
    uVar4 = uVar4 ^ *pbVar1;
    iVar3 = 8;
    do {
      uVar5 = uVar4 & 1;
      uVar4 = uVar4 >> 1;
      if (uVar5 != 0) {
        uVar4 = uVar4 ^ 0xedb88320;
      }
      iVar3 = iVar3 + -1;
      pbVar1 = pbVar2;
    } while (iVar3 != 0);
  }
  return ~uVar4;
}


