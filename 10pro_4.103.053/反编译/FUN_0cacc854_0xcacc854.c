// FUN_0cacc854 @ 0xcacc854  (thumb)

void FUN_0cacc854(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) && (iVar1 = param_2[2], param_3 < iVar1)) {
    *(undefined4 *)
     (*param_2 + ((param_3 + param_2[3]) - iVar1 * ((param_3 + param_2[3]) / iVar1)) * 4) = param_1;
    return;
  }
  FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x84,0x2cd10718);
  return;
}


