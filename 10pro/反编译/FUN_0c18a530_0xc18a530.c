// FUN_0c18a530 @ 0xc18a530  (thumb)

undefined4 FUN_0c18a530(int param_1,int param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = 0;
  *param_3 = 0;
  if (param_2 != 0) {
    uVar5 = 0;
    pbVar1 = (byte *)(param_1 + param_2);
    do {
      pbVar1 = pbVar1 + -1;
      uVar4 = (uint)*pbVar1;
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      uVar2 = param_2 * (uVar4 & ~uVar5);
      param_2 = param_2 + -1;
      uVar3 = uVar3 | uVar2;
      uVar5 = uVar4 | uVar5;
      *param_3 = uVar3;
    } while (param_2 != 0);
  }
  return 0;
}


