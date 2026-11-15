// widget_enable @ 0xc35d0cc  (FUN_0c3a2658)

int widget_enable(int param_1)

{
  int iVar1;
  int iVar2;
  byte bStack_1e;
  undefined1 uStack_1d;
  undefined1 auStack_1c [8];
  
  iVar2 = *(int *)(param_1 + 0x5c);
  bStack_1e = 0;
  iVar1 = (**(code **)(*(int *)(iVar2 + 4) + 8))(param_1,0x6d,&bStack_1e);
  if ((-1 < iVar1) &&
     (iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 8))(param_1,0x3d,&bStack_1e),
     -1 < iVar1)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 4);
    if ((int)((uint)bStack_1e << 0x1f) < 0) {
      iVar1 = (**(code **)(iVar1 + 8))(param_1,2,auStack_1c);
    }
    else {
      iVar1 = (**(code **)(iVar1 + 0xc))(param_1,0x6e,2,auStack_1c);
    }
    if (-1 < iVar1) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 8))(param_1,0x17,&uStack_1d);
      *(undefined2 *)(iVar2 + 0x62) = 0xffff;
    }
  }
  return iVar1;
}


