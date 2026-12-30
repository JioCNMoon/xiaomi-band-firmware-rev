// FUN_0c4addfc @ 0xc4addfc  (thumb)

void FUN_0c4addfc(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  
  bVar1 = *(byte *)(param_3 * param_1 + param_4 + 10);
  iVar4 = (int)(char)bVar1;
  iVar2 = func_0x0c434708();
  uVar5 = (uint)bVar1;
  if (iVar2 == 1) {
    *(int *)(iRame000ed08 + (iVar4 + 0x10) * 4) = param_2;
    DataSynchronizationBarrier(0xf);
    param_2 = iVar4 + 0x10;
  }
  else {
    FUN_0c498a40(iVar4,&UNK_0c518a25);
  }
  uVar3 = (undefined1)param_2;
  if (-1 < iVar4) {
    iVar2 = 0xa0;
    *(undefined1 *)(iVar4 + -0x1fff1c00) = 0xa0;
  }
  else {
    uVar3 = 0xa0;
    iVar2 = -0x1fff12ec;
    uVar5 = uVar5 & 0xf;
  }
  if (-1 >= iVar4) {
    *(undefined1 *)(iVar2 + uVar5) = uVar3;
  }
  return;
}


