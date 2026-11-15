/* Unlock @ 0xc003faa */

undefined4 Unlock(undefined4 param_1)

{
  undefined4 in_cr14;
  
  coprocessor_loadlong(7,in_cr14,param_1);
  return 10;
}

