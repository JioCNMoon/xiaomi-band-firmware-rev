// FUN_0c1de9a2 @ 0xc1de9a2  (thumb)

undefined4 FUN_0c1de9a2(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 4), iVar2 == 0)) {
    uVar1 = 0x16;
  }
  else {
    uVar1 = 0;
    *param_2 = 0;
    *(float *)(param_2 + 4) = (float)*(ushort *)(iVar2 + 0x30) / 10.0;
  }
  return uVar1;
}


