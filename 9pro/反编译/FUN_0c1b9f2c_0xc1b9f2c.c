// FUN_0c1b9f2c @ 0xc1b9f2c  (thumb)

void FUN_0c1b9f2c(undefined4 *param_1,ushort *param_2)

{
  ushort uVar1;
  bool bVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    *param_2 = 0;
  }
  else {
    uVar1 = *(byte *)*param_1 & 0xfd;
    bVar2 = uVar1 != 1;
    if (bVar2) {
      uVar1 = 0xffff;
    }
    if (bVar2) {
      param_1 = (undefined4 *)0xffffffff;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 2);
      *param_2 = uVar1;
    }
    if (bVar2) {
      *param_2 = uVar1;
    }
    else {
      param_1 = (undefined4 *)(int)*(short *)((int)param_1 + 10);
    }
  }
  param_2[1] = (ushort)param_1;
  return;
}


