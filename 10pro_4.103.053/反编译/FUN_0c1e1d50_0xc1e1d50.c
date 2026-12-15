// FUN_0c1e1d50 @ 0xc1e1d50  (thumb)

undefined4 FUN_0c1e1d50(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_160 [332];
  
  FUN_0ca4ef40(6,0,0x2cbce504,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b10,param_1);
  piVar1 = piRam200cec88;
  if (param_1 != 0x3f3f3f3f) {
    uVar2 = FUN_0c1d9534();
    FUN_0c27ffe0(uVar2,auStack_160,param_1,0);
    FUN_0c27f214(auStack_160);
    piVar1 = piRam200cec88;
  }
  while( true ) {
    if (piVar1 == (int *)0x200cec88) {
      return 0;
    }
    if (param_1 == piVar1[10]) break;
    piVar1 = (int *)*piVar1;
  }
  if (piVar1[0xb2] != 0) {
    *(undefined2 *)(piVar1 + 0xb5) = 0x101;
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b50,*(undefined1 *)(piVar1 + 2),piVar1[5]
              );
  puVar3 = (undefined4 *)piVar1[1];
  *(undefined4 **)(*piVar1 + 4) = puVar3;
  *puVar3 = *piVar1;
  FUN_0ca57f88(piVar1[3]);
  FUN_0ca57f88(piVar1[5]);
  FUN_0ca57f88(piVar1[6]);
  FUN_0ca57f88(piVar1[0xb2]);
  FUN_0ca57f88(piVar1);
  return 0;
}


