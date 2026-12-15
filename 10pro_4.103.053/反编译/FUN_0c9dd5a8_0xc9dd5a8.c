// FUN_0c9dd5a8 @ 0xc9dd5a8  (thumb)

int FUN_0c9dd5a8(undefined4 param_1,uint param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  FUN_0c9dbedc();
  uVar3 = param_2 & 0xff;
  if ((int)(param_2 << 0x10) < 0) {
    FUN_0c9dbf68(param_1,param_2 >> 7 & 6 | 0xf0);
  }
  else {
    uVar3 = (param_2 & 0x7f) << 1;
  }
  iVar1 = FUN_0c9dbf68(param_1,uVar3);
  if (iVar1 == 0) {
    iVar1 = 0;
    puVar2 = param_3 + param_4;
    for (; puVar2 != param_3; param_3 = param_3 + 1) {
      iVar1 = FUN_0c9dbf68(param_1,*param_3);
    }
  }
  FUN_0c9dbf1e(param_1);
  return iVar1;
}


