// FUN_0c9dc066 @ 0xc9dc066  (thumb)

void FUN_0c9dc066(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_3 * param_1 + 0x2ce2447a);
  iVar2 = func_0x0cbbb140();
  uVar3 = (uint)(byte)(bVar1 + 0x10);
  iVar4 = (int)(char)bVar1;
  if (iVar2 == 1) {
    *(undefined4 *)(iRame000ed08 + (iVar4 + 0x10) * 4) = param_2;
    DataSynchronizationBarrier(0xf);
  }
  else {
    FUN_0c9cba24(iVar4,&UNK_0c9cba09);
  }
  if (-1 < iVar4) {
    iVar2 = bVar1 + 0xe000e100;
    *(undefined1 *)(bVar1 + 0xe000e400) = 0xa0;
  }
  else {
    iVar2 = -0x1fff12ec;
    uVar3 = uVar3 & 0xf;
  }
  if (-1 >= iVar4) {
    *(undefined1 *)(iVar2 + uVar3) = 0xa0;
  }
  return;
}


