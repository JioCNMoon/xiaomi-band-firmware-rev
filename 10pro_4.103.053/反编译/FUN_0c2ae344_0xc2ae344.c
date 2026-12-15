// FUN_0c2ae344 @ 0xc2ae344  (thumb)

uint FUN_0c2ae344(byte *param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_4 + 0x60);
  uVar2 = *(int *)(param_4 + 100) - iVar3;
  if (param_2 == 0) {
    return 0xfffffffe;
  }
  if (param_2 <= uVar2) {
    uVar2 = param_2;
  }
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      bVar1 = *(byte *)(iVar3 + param_4 + 0x68);
      *param_1 = bVar1;
      if ((int)((uint)bVar1 << 0x18) < 0) {
        if (uVar4 != 0) {
          return uVar4;
        }
        return 0xffffffff;
      }
      uVar4 = uVar4 + 1;
      iVar3 = *(int *)(param_4 + 0x60) + 1;
      *(int *)(param_4 + 0x60) = iVar3;
      param_1 = param_1 + 1;
    } while (uVar2 != uVar4);
  }
  return uVar2;
}


