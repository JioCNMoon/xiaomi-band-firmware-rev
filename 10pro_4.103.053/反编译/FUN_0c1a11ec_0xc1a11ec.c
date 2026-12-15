// FUN_0c1a11ec @ 0xc1a11ec  (thumb)

void FUN_0c1a11ec(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  
  uVar3 = param_3 - *(int *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 0x10) + -1;
  if (((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x80) &&
     (bVar1 = *(byte *)(param_1 + 0x35), *(byte *)(param_1 + 0x35) = bVar1 + 1, bVar1 < 0x79)) {
    uVar6 = (undefined1)uVar3;
  }
  else {
    iVar2 = FUN_0c1ac8fc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),
                         *(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_1 + 0x24),
                         param_2 + 0x24,8,0x1fffffff,0x2cbf56a4);
    uVar6 = 0x80;
    *(int *)(param_2 + 0x44) = iVar2;
    *(int *)(iVar2 + *(int *)(param_1 + 0x24) * 8) = iVar5;
    iVar2 = *(int *)(param_2 + 0x44);
    iVar4 = *(int *)(param_1 + 0x24);
    *(int *)(param_1 + 0x24) = iVar4 + 1;
    *(int *)(iVar2 + iVar4 * 8 + 4) = param_3;
    *(undefined1 *)(param_1 + 0x35) = 0;
  }
  iVar2 = FUN_0c1ac8fc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),*(undefined4 *)(param_2 + 0x40)
                       ,iVar5,param_2 + 0x18,1,0x7fffffff,0x2cbbcf78);
  *(int *)(param_2 + 0x40) = iVar2;
  *(undefined1 *)(iVar2 + iVar5) = uVar6;
  *(int *)(param_1 + 0x18) = param_3;
  return;
}


