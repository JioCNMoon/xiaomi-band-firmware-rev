// FUN_0c167c30 @ 0xc167c30  (thumb)

void FUN_0c167c30(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0xd);
  if (bVar1 != param_2) {
    iVar2 = *(int *)(param_1 + 0x28);
    *(char *)(param_1 + 0xd) = (char)param_2;
    if (iVar2 == 0) {
      if (param_2 == 2) {
        return;
      }
    }
    else {
      if (param_2 == 2) {
        FUN_0c1792cc(iVar2,100,param_3,(uint)bVar1,param_4);
        iVar2 = *(int *)(param_1 + 0x28);
        goto LAB_0c167c50;
      }
      if (param_2 == 1) {
        FUN_0c179250(iVar2,0x1c054dd9);
        FUN_0c179298(*(undefined4 *)(param_1 + 0x28));
      }
    }
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 != 0) {
LAB_0c167c50:
      *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
      return;
    }
  }
  return;
}


