//  @ 0xc396602  (thumb)

void FUN_0c396602(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(short *)(param_1 + 0x248) == 0x7fff) {
    iVar1 = *(int *)(param_1 + 0x254);
    if (iVar1 != 0) {
      iVar2 = func_0x0c4335f8();
      iVar1 = func_0x0c433608(*(undefined4 *)(param_1 + 0x254));
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      iVar1 = (int)(short)iVar1 - ((iVar1 << 0x10) >> 0x1f) >> 1;
    }
  }
  else {
    iVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4));
  }
  func_0x0c3b3fa0(&uStack_24,iVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_24;
  *(undefined4 *)(param_1 + 0xdc) = uStack_20;
  *(undefined4 *)(param_1 + 0xe0) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


