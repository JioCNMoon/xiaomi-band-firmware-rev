// FUN_0c12a308 @ 0xc12a308  (thumb)

undefined4 FUN_0c12a308(short *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != (short *)0x0) && (param_2 != (int *)0x0)) {
    *param_2 = (int)*param_1;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x16;
  return 0xffffffff;
}


