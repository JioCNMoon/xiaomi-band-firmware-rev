// FUN_0c3e42c6 @ 0xc3e42c6  (thumb)

undefined4 FUN_0c3e42c6(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 4), iVar2 == 0)) {
    uVar1 = 0x16;
  }
  else {
    uVar1 = 0;
    *param_2 = 0;
    *(float *)(param_2 + 4) = (float)(longlong)(int)*(short *)(iVar2 + 0x66);
  }
  return uVar1;
}


