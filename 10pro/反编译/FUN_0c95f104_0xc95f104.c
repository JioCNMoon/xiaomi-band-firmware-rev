// FUN_0c95f104 @ 0xc95f104  (thumb)

undefined4 FUN_0c95f104(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined1 unaff_r6;
  int *unaff_r7;
  
  iVar2 = *(int *)(param_4 + 8);
  *unaff_r7 = param_3;
  unaff_r7[1] = param_2;
  unaff_r7[2] = iVar2;
  *(undefined1 *)(unaff_r7 + 3) = unaff_r6;
  unaff_r7[4] = (int)unaff_r7;
  FUN_0c88eda0();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 == unaff_r7) {
    pcVar3 = *(code **)(*unaff_r7 + 0x10);
    if (pcVar3 == (code *)&UNK_0ca1b241) {
      return 0;
    }
  }
  else {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    pcVar3 = *(code **)(*piVar1 + 0x14);
    if (pcVar3 == (code *)&UNK_0ca1b24d) {
      FUN_0c688864(piVar1,0x10);
      return 0;
    }
  }
  (*pcVar3)();
  return 0;
}


