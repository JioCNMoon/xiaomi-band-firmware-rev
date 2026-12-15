// FUN_0c9d4668 @ 0xc9d4668  (thumb)

undefined4 FUN_0c9d4668(int param_1,undefined2 *param_2,undefined2 *param_3,undefined1 *param_4)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  
  uVar1 = func_0x0cbbb078();
  pfVar3 = (float *)0x2ce23898;
  if (5 < uVar1) {
    pfVar3 = (float *)0x2ce237c0;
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


