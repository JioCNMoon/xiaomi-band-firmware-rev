// FUN_0c4a65d0 @ 0xc4a65d0  (thumb)

undefined4 FUN_0c4a65d0(int param_1,undefined2 *param_2,undefined2 *param_3,undefined1 *param_4)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  
  uVar1 = func_0x0c434c18();
  pfVar3 = (float *)0x2c7aa400;
  if (uVar1 < 6) {
    pfVar3 = (float *)0x2c7aa328;
  }
  pfVar2 = pfVar3 + 0x36;
  do {
    if (*pfVar3 == (float)(longlong)param_1) {
      *param_2 = *(undefined2 *)(pfVar3 + 1);
      *param_3 = *(undefined2 *)((int)pfVar3 + 6);
      *param_4 = *(undefined1 *)(pfVar3 + 2);
      return 0;
    }
    pfVar3 = pfVar3 + 3;
  } while (pfVar3 != pfVar2);
  return 0xffffffff;
}


