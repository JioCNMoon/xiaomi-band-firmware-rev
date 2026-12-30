// FUN_0c5604ec @ 0xc5604ec  (thumb)

undefined4 FUN_0c5604ec(undefined1 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_r7;
  
  *(undefined1 *)(param_2 + 10) = param_1;
  uVar1 = *unaff_r7;
  *(char *)(param_2 + 6) = (char)unaff_r7[2];
  *(short *)(unaff_r7 + 6) = (short)param_2;
  *(char *)((int)unaff_r7 + 0x1a) = (char)uVar1;
  func_0x0c4c8a70(0x10,unaff_r7[6],0);
  if (iRam00000028 != 0) {
    FUN_0c5600cc(iRam00000028,0);
  }
  return uRam00000000;
}


