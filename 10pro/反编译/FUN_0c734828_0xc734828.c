// FUN_0c734828 @ 0xc734828  (thumb)

void FUN_0c734828(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  
  bVar1 = *(byte *)(param_2 + 1);
  uVar5 = (uint)bVar1;
  if (uVar5 < 3) {
    uVar3 = *(undefined4 *)(param_2 + 7);
    *(undefined4 *)((int)param_1 + uVar5 * 8 + 0xf1) = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)((int)param_1 + uVar5 * 8 + 0xf5) = uVar3;
    if (uVar5 == 0) {
      if ((int)((uint)*(byte *)(param_2 + 7) << 0x19) < 0) {
        bVar4 = *(byte *)(param_1 + 0x52) | 1;
      }
      else {
        bVar4 = *(byte *)(param_1 + 0x52) & 0xfe;
      }
      *(byte *)(param_1 + 0x52) = bVar4;
      if ((int)((uint)*(byte *)(param_2 + 7) << 0x1a) < 0) {
        bVar4 = bVar4 & 0xfd;
      }
      else {
        bVar4 = bVar4 | 2;
      }
      *(byte *)(param_1 + 0x52) = bVar4;
      FUN_0c735910(param_1,*param_1,4,bVar4,param_4);
    }
    if (uVar5 < *(byte *)(param_2 + 2)) {
      pcVar2 = (char *)ctrl_data_init(1);
      *pcVar2 = bVar1 + 1;
      uVar3 = FUN_0c72db64(pcVar2,0,0x42879004);
      FUN_0c72dba8(param_1,uVar3);
      return;
    }
  }
  return;
}


