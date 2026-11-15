/* animationDelay @ 0xc9cda56 */

undefined4 animationDelay(undefined4 param_1,undefined4 param_2,char param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *unaff_r7;
  undefined4 *puStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  
  while( true ) {
    *(char *)((int)unaff_r7 + param_4 + 0x10) = param_3;
    unaff_r7[0x10] = (uint)unaff_r7[0x10] / (uint)unaff_r7[0x12];
    if ((unaff_r7[0x10] == 0) || (0x1f < (uint)unaff_r7[0xd])) break;
    *(char *)((int)unaff_r7 + 0x33) =
         (char)unaff_r7[0x10] -
         (char)unaff_r7[0x12] * (char)((uint)unaff_r7[0x10] / (uint)unaff_r7[0x12]);
    if (*(byte *)((int)unaff_r7 + 0x33) < 10) {
      param_3 = *(char *)((int)unaff_r7 + 0x33) + '0';
    }
    else {
      if ((unaff_r7[0x15] & 0x20) == 0) {
        cVar2 = 'a';
      }
      else {
        cVar2 = 'A';
      }
      param_3 = *(char *)((int)unaff_r7 + 0x33) + cVar2 + -10;
    }
    param_4 = unaff_r7[0xd];
    unaff_r7[0xd] = param_4 + 1;
  }
  uStack00000018 = unaff_r7[0x15];
  uStack00000014 = unaff_r7[0x14];
  uStack00000010 = unaff_r7[0x13];
  uStack0000000c = unaff_r7[0x12];
  uStack00000008 = (uint)*(byte *)(unaff_r7 + 0x11);
  uStack00000004 = unaff_r7[0xd];
  puStack00000000 = unaff_r7 + 4;
  uVar1 = func_0x0c9cd826(unaff_r7[3],unaff_r7[2],unaff_r7[1],*unaff_r7);
  return uVar1;
}

