// FUN_0c697ea0 @ 0xc697ea0  (thumb)

undefined4 FUN_0c697ea0(byte *param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == (byte *)0x0) {
    return 3;
  }
  iVar1 = (int)cRam2cd5489a;
  if (*param_1 != param_2) {
    *param_1 = (byte)param_2;
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f818,iVar1,0x2cc1f2ec,param_2);
    return 0;
  }
  FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f844,iVar1,0x2cc1f2ec,(uint)*param_1);
  return 0;
}


