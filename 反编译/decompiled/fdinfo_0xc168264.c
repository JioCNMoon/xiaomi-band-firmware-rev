/* fdinfo @ 0xc168264 */

undefined4 fdinfo(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 *unaff_r7;
  
  uVar1 = func_0x0c4c7f04();
  pfVar3 = pfRam0c1682b0;
  if (5 < uVar1) {
    pfVar3 = pfRam0c1682b4;
  }
  pfVar2 = pfVar3 + 0x36;
  do {
    if (*pfVar3 == (float)(longlong)param_1) {
      *param_2 = *(undefined2 *)(pfVar3 + 1);
      *param_3 = *(undefined2 *)((int)pfVar3 + 6);
      *unaff_r7 = *(undefined1 *)(pfVar3 + 2);
      return 0;
    }
    pfVar3 = pfVar3 + 3;
  } while (pfVar3 != pfVar2);
  return 0xffffffff;
}

