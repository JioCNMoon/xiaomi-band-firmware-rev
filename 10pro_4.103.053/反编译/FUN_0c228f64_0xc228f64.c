// FUN_0c228f64 @ 0xc228f64  (thumb)

undefined8
FUN_0c228f64(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  if (param_4 - 2U < 2) {
    uVar4 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar4 = FUN_0c21a550();
  }
  if ((0 < param_5) && ((int)((ulonglong)uVar4 >> 0x20) != 6)) {
    iVar2 = 0;
    puVar1 = (undefined4 *)(param_6 + -8);
    do {
      piVar3 = (int *)puVar1[2];
      if (0xfffffff4 < (uint)puVar1[3]) {
        *piVar3 = *piVar3 + 1;
      }
      uVar4 = FUN_0c21b470(param_1);
      iVar2 = iVar2 + 1;
    } while ((param_5 != iVar2) && (puVar1 = puVar1 + 2, (int)((ulonglong)uVar4 >> 0x20) != 6));
  }
  return uVar4;
}


