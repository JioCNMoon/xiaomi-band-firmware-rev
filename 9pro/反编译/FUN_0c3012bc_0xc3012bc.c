// FUN_0c3012bc @ 0xc3012bc  (thumb)

undefined4 FUN_0c3012bc(int param_1,int param_2)

{
  int extraout_r1;
  ushort uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c064b8a(0x2c6f0da3,0x3b1,0);
    param_2 = extraout_r1;
  }
  uVar1 = (ushort)*(byte *)(param_2 + 8);
  if (uVar1 != 0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar1 = *(ushort *)(param_2 + 0x16);
    }
    else {
      uVar1 = 0;
    }
  }
  *(ushort *)(param_2 + 10) = uVar1;
  return 0;
}


