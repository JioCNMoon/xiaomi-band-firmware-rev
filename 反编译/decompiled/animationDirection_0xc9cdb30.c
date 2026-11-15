/* animationDirection @ 0xc9cdb30 */

undefined4
animationDirection(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *unaff_r7;
  undefined8 uVar4;
  
  while( true ) {
    uVar4 = func_0x0c67e84c(unaff_r7[0x10],unaff_r7[0x11],param_3,param_4);
    *(undefined8 *)(unaff_r7 + 0x10) = uVar4;
    if ((unaff_r7[0x11] == 0 && unaff_r7[0x10] == 0) || (0x1f < (uint)unaff_r7[0xd])) break;
    uVar1 = unaff_r7[0x14];
    func_0x0c67e84c(unaff_r7[0x10],unaff_r7[0x11],uVar1,unaff_r7[0x15]);
    *(char *)((int)unaff_r7 + 0x33) = (char)uVar1;
    if (*(byte *)((int)unaff_r7 + 0x33) < 10) {
      cVar2 = *(char *)((int)unaff_r7 + 0x33) + '0';
    }
    else {
      if ((unaff_r7[0x18] & 0x20) == 0) {
        cVar2 = 'a';
      }
      else {
        cVar2 = 'A';
      }
      cVar2 = *(char *)((int)unaff_r7 + 0x33) + cVar2 + -10;
    }
    iVar3 = unaff_r7[0xd];
    unaff_r7[0xd] = iVar3 + 1;
    *(char *)((int)unaff_r7 + iVar3 + 0x10) = cVar2;
    param_3 = unaff_r7[0x14];
    param_4 = unaff_r7[0x15];
  }
  uVar1 = func_0x0c9cd826(unaff_r7[3],unaff_r7[2],unaff_r7[1],*unaff_r7);
  return uVar1;
}

