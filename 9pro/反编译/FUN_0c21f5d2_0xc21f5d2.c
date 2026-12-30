// FUN_0c21f5d2 @ 0xc21f5d2  (thumb)

void FUN_0c21f5d2(int *param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = *param_1;
  if ((*(uint *)(iVar1 + 0x880) & 0xfffeffff) == 2) {
    sVar2 = 100;
  }
  else {
    sVar2 = 0x49;
  }
  FUN_0c4338a8(iVar1,0,(int)*(short *)(iVar1 + 0x88a),0,
               (int)(short)(((*(short *)(iVar1 + 0x56) + *(short *)(iVar1 + 0x58) +
                             (short)*(undefined4 *)(iVar1 + 0x60)) - *(short *)(iVar1 + 0x5a)) *
                           sVar2),0);
  return;
}


