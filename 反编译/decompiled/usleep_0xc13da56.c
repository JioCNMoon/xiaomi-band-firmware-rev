/* usleep @ 0xc13da56 */

undefined4 usleep(int param_1)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return uRam0c13da70;
  }
  if (param_1 != 2) {
    return 0;
  }
  uVar1 = func_0x0c139fe0();
  return uVar1;
}

