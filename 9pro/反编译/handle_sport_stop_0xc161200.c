// handle_sport_stop @ 0xc161200  (thumb)

int handle_sport_stop(undefined4 param_1,int param_2,byte param_3,int param_4,undefined2 param_5,
                     undefined4 param_6,int param_7,int param_8,char param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 0x140) < 0x10000) {
    iVar1 = FUN_0c14e462(param_1,param_2 + 0x148,8,param_2 + 0x144,*(int *)(param_2 + 0x140) + 1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x140);
      *(int *)(param_2 + 0x140) = iVar1 + 1;
      iVar3 = *(int *)(param_2 + 0x148) + iVar1 * 8;
      *(byte *)(*(int *)(param_2 + 0x148) + iVar1 * 8) =
           param_3 & 1 | (byte)(param_4 << 1) | (byte)(param_7 << 2) | (byte)(param_8 << 3) |
           param_9 << 4;
      *(undefined2 *)(iVar3 + 2) = param_5;
      uVar2 = FUN_0c14ae6c(param_1,param_6);
      *(undefined4 *)(iVar3 + 4) = uVar2;
      return *(int *)(param_2 + 0x140) + -1;
    }
  }
  else {
    FUN_0c14da0e(param_1,0x2c662632);
  }
  return -1;
}


