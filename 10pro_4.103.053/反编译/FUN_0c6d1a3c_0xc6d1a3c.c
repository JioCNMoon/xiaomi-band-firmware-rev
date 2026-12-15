// FUN_0c6d1a3c @ 0xc6d1a3c  (thumb)

void FUN_0c6d1a3c(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = (undefined1)param_3;
  if (param_2 == 4) {
    iVar2 = param_1 + 0x23c;
    if (*(byte *)(param_1 + 0x12f) == param_3) {
      return;
    }
    *(undefined1 *)(param_1 + 0x12f) = uVar1;
  }
  else if (param_2 == 8) {
    iVar2 = param_1 + 0x2c2;
    if (*(byte *)(param_1 + 0x1b5) == param_3) {
      return;
    }
    *(undefined1 *)(param_1 + 0x1b5) = uVar1;
  }
  else {
    if ((param_2 != 1) || (*(byte *)(param_1 + 0xa9) == param_3)) {
      return;
    }
    iVar2 = param_1 + 0x1b6;
    *(undefined1 *)(param_1 + 0xa9) = uVar1;
  }
  *(undefined1 *)(iVar2 + 0x85) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x0c6d1a82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20),0);
  return;
}


