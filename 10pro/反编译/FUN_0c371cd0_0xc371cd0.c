// FUN_0c371cd0 @ 0xc371cd0  (thumb)

void FUN_0c371cd0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *unaff_r5;
  
  if ((param_3 == 3) || ((int)((uint)*(byte *)(param_4 + 0xc) << 0x1e) < 0)) {
    iVar1 = *unaff_r5;
    if (*(code **)(iVar1 + 0x78) != (code *)&UNK_0c4319bd) {
      (**(code **)(iVar1 + 0x78))();
      iVar1 = *unaff_r5;
    }
    if (*(code **)(iVar1 + 0x54) != (code *)&UNK_0c43194d) {
      (**(code **)(iVar1 + 0x54))();
      return;
    }
  }
  return;
}


