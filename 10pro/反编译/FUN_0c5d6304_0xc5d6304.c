// FUN_0c5d6304 @ 0xc5d6304  (thumb)

void FUN_0c5d6304(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  char in_CY;
  
  if (in_CY == '\0') {
    iVar1 = func_0x0c4c86e0(param_1,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c9a7244(param_1);
    }
    else {
      func_0x0c4c8a30();
    }
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    pcVar2 = *(code **)(param_2 + unaff_r4 * 8 + 4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(iVar1);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbf5ea0,0x2cbf5f50,0x2cd41ebc);
  return;
}


