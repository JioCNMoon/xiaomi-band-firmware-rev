// FUN_0c4bd964 @ 0xc4bd964  (thumb)

undefined4
FUN_0c4bd964(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5,
            undefined1 param_6,int param_7,int param_8,int param_9,byte param_10)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (iRam200f0ad8 == 0) {
    uVar1 = 0;
  }
  else {
    for (uVar3 = 0; uVar3 < param_10; uVar3 = uVar3 + 1 & 0xff) {
      *(int *)(param_1 + uVar3 * 4) = *(int *)(param_1 + uVar3 * 4) + -1000000;
      *(int *)(param_2 + uVar3 * 4) = *(int *)(param_2 + uVar3 * 4) + -1000000;
      iVar2 = *(int *)(param_3 + uVar3 * 4) + -0x7fffff >> 4;
      *(int *)(param_3 + uVar3 * 4) = iVar2;
      FUN_0c4bcd14(*(undefined4 *)(param_1 + uVar3 * 4),*(undefined4 *)(param_2 + uVar3 * 4),iVar2,
                   param_4,param_5,param_6);
      FUN_0c4bc4ac((int)*(short *)(param_7 + uVar3 * 2),(int)*(short *)(param_8 + uVar3 * 2),
                   (int)*(short *)(param_9 + uVar3 * 2));
    }
    uVar1 = 1;
  }
  return uVar1;
}


