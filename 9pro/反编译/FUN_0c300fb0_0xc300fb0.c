// FUN_0c300fb0 @ 0xc300fb0  (thumb)

undefined4 FUN_0c300fb0(int param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  
  if ((param_1 != 0) && (param_2 != 0)) goto LAB_0c300fc4;
  uVar1 = 0x7ee;
  while( true ) {
    FUN_0c064b8a(0x2c6f0d92,uVar1,0);
    param_2 = extraout_r1;
LAB_0c300fc4:
    if (*(int *)(param_2 + 8) != 0) break;
    uVar1 = 0x7f4;
  }
  *(uint *)(param_2 + 0xc) = (uint)*(ushort *)(*(int *)(param_2 + 8) + 0x1a);
  return 0;
}


