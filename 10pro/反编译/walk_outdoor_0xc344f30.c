// walk_outdoor @ 0xc344f30  (FUN_0c3a2658)

undefined4 walk_outdoor(undefined4 param_1,int *param_2)

{
  float fVar1;
  
  if (cRam201070a5 != '\0') {
    *param_2 = iRam200de720 * 10;
    return 0;
  }
  fVar1 = (float)FUN_unresolved();
  *param_2 = (int)(fVar1 * 10.0);
  return 0;
}


