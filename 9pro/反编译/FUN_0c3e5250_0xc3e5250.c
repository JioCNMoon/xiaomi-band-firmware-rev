// FUN_0c3e5250 @ 0xc3e5250  (thumb)

undefined4 FUN_0c3e5250(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar1 = 0x16;
  }
  else {
    *(ushort *)(*(int *)(param_1 + 4) + 100) =
         (ushort)(0.0 < *(float *)(param_2 + 4)) * (short)(int)*(float *)(param_2 + 4);
    FUN_0c1bb38a();
    uVar1 = 0;
  }
  return uVar1;
}


