// FUN_0cacc7f0 @ 0xcacc7f0  (thumb)

undefined4 FUN_0cacc7f0(int *param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (iVar1 = param_1[2], param_2 < iVar1)) {
    return *(undefined4 *)
            (*param_1 + ((param_2 + param_1[3]) - iVar1 * ((param_2 + param_1[3]) / iVar1)) * 4);
  }
  FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x7e,0x2cd10718);
  return 0;
}


