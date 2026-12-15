// FUN_0c5648f2 @ 0xc5648f2  (thumb)

undefined4 FUN_0c5648f2(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int in_r12;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar3 = *(uint *)(in_r12 + 0x10);
  if (uVar1 < uVar3) {
    uVar5 = uVar3 - uVar1;
  }
  else {
    uVar5 = 0;
  }
  uVar4 = uVar1 + param_3;
  if (uVar5 < param_3) {
    uVar3 = uVar3 + *(int *)(in_r12 + 0x14);
    if (uVar3 <= uVar1) {
      *(uint *)(in_r12 + 0xc) = uVar4;
      FUN_0ca4ef40(3,0,0x2cc306a0,0x2cc30690);
      return 1;
    }
    if ((uVar4 <= uVar3) || (param_3 = uVar3 - uVar1, uVar5 < param_3)) {
      pbVar2 = (byte *)(param_2 + (uVar5 - 1));
      do {
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 != 0) {
          *(uint *)(in_r12 + 4) = *(int *)(in_r12 + 4) + (uint)*pbVar2;
          *(int *)(in_r12 + 8) = *(int *)(in_r12 + 8) + 1;
        }
      } while ((byte *)(param_2 + -1 + param_3) != pbVar2);
    }
  }
  *(uint *)(in_r12 + 0xc) = uVar4;
  return 0;
}


