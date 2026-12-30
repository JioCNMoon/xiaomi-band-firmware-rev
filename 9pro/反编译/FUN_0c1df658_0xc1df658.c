// FUN_0c1df658 @ 0xc1df658  (thumb)

undefined4 FUN_0c1df658(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar2 = 0x16;
  }
  else {
    *param_2 = 0;
    iVar1 = FUN_0c1bbcd8();
    uVar2 = 0;
    *(float *)(param_2 + 4) = (float)(longlong)iVar1;
  }
  return uVar2;
}


