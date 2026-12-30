// FUN_0c123664 @ 0xc123664  (thumb)

uint FUN_0c123664(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_4 + 100) - *(int *)(param_4 + 0x60);
  if (param_2 == 0) {
    param_2 = 0xfffffffe;
  }
  else {
    if (uVar2 <= param_2) {
      param_2 = uVar2;
    }
    for (uVar2 = 0; uVar2 != param_2; uVar2 = uVar2 + 1) {
      bVar1 = *(byte *)(*(int *)(param_4 + 0x60) + param_4 + 0x68);
      *(byte *)(param_1 + uVar2) = bVar1;
      if ((int)((uint)bVar1 << 0x18) < 0) {
        if (uVar2 != 0) {
          return uVar2;
        }
        return 0xffffffff;
      }
      *(int *)(param_4 + 0x60) = *(int *)(param_4 + 0x60) + 1;
    }
  }
  return param_2;
}


