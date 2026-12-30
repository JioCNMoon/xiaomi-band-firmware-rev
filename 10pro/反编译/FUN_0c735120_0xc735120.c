// FUN_0c735120 @ 0xc735120  (thumb)

void FUN_0c735120(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((int)param_1 + 0xf5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((int)param_1 + 0xf1) = uVar2;
  if ((int)((uint)*(byte *)((int)param_1 + 0xf5) << 0x19) < 0) {
    bVar1 = *(byte *)(param_1 + 0x52) | 1;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x52) & 0xfe;
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0xf5) << 0x1a) < 0) {
    bVar1 = bVar1 & 0xfd;
  }
  else {
    bVar1 = bVar1 | 2;
  }
  *(byte *)(param_1 + 0x52) = bVar1;
  FUN_0c735910(param_1,*param_1,4);
  return;
}


