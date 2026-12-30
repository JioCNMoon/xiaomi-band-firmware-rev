// FUN_0c450d78 @ 0xc450d78  (thumb)

uint FUN_0c450d78(int param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  pbVar1 = param_2;
  while (pbVar1 != param_2 + param_1) {
    pbVar2 = pbVar1 + 1;
    param_4 = param_4 ^ *pbVar1;
    iVar3 = 8;
    do {
      uVar4 = param_4 & 1;
      param_4 = param_4 >> 1;
      if (uVar4 != 0) {
        param_4 = param_4 ^ 0xedb88320;
      }
      iVar3 = iVar3 + -1;
      pbVar1 = pbVar2;
    } while (iVar3 != 0);
  }
  return ~param_4;
}


