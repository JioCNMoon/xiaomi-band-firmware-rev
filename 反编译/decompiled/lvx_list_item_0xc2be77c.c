/* lvx_list_item @ 0xc2be77c */

void lvx_list_item(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((1 < param_3) && (iVar2 = *(int *)(param_1 + 0xa4), -1 < iVar2 << 0xb)) {
    uVar3 = func_0x0c2be6f0();
    iVar1 = (int)uVar3;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x78) = iVar2;
      *(undefined4 *)(iVar1 + 0x7c) = param_4;
      *(int *)(iVar1 + 0x80) = (int)((ulonglong)uVar3 >> 0x20);
    }
    return;
  }
  func_0x0c2be390(param_4);
  return;
}

