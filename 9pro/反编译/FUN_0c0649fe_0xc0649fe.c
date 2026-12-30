// FUN_0c0649fe @ 0xc0649fe  (thumb)

undefined4 FUN_0c0649fe(short *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (short *)0x0) || (param_2 == (int *)0x0)) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
    *param_2 = (int)*param_1;
  }
  return uVar1;
}


