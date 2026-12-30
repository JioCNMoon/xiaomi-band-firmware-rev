// walk_outdoor @ 0xc344f30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 walk_outdoor(undefined4 param_1,int *param_2)

{
  float fVar1;
  
  if (cRam201070a5 != '\0') {
    *param_2 = *_FUN_0c344f6c * 10;
    return 0;
  }
  fVar1 = (float)FUN_0c31be40();
  *param_2 = (int)(fVar1 * 10.0);
  return 0;
}


