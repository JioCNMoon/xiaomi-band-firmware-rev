// FUN_0c03ab40 @ 0xc03ab40  (thumb)

undefined4 FUN_0c03ab40(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x16;
  }
  else {
    if (param_2 == (byte *)0x0) {
      bVar2 = 0;
    }
    else {
      bVar2 = (byte)(((uint)*param_2 << 0x1d) >> 0x1e);
    }
    param_1[4] = 0xffffffff;
    FUN_0c45ba94(param_1 + 1,1);
    uVar1 = 0;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 5) = 1;
    *(byte *)((int)param_1 + 0x15) = bVar2;
    *(undefined2 *)((int)param_1 + 0x16) = 0;
  }
  return uVar1;
}


