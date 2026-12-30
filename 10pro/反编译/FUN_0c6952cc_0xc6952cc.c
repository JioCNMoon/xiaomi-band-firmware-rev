// FUN_0c6952cc @ 0xc6952cc  (thumb)

undefined4 FUN_0c6952cc(int *param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (iVar1 = param_1[2], param_2 < iVar1)) {
    return *(undefined4 *)
            (*param_1 + ((param_2 + param_1[3]) - iVar1 * ((param_2 + param_1[3]) / iVar1)) * 4);
  }
  FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x7e,0x2cc1f260);
  return 0;
}


