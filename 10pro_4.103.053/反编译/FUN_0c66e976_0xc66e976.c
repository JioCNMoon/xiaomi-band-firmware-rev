// FUN_0c66e976 @ 0xc66e976  (thumb)

void FUN_0c66e976(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  iVar2 = FUN_0c671124();
  if ((iVar2 != 0) && (cRam20107683 != '\0')) {
    FUN_0ca4ef40(6,0,0x2cc5b424,0x2cc5eb3c);
    uVar3 = unaff_r7[1];
    unaff_r7[3] = unaff_r7[3];
    unaff_r7[2] = unaff_r7[2];
    unaff_r7[1] = unaff_r5;
    *unaff_r7 = uVar3;
    puVar1 = unaff_r7 + -8;
    unaff_r7[-10] = 0x2cdccbf0;
    FUN_0ca4ef40(6,0,0x2cc5cc4c,0x2cc5eb3c);
    if (iRam20107ac8 != 0) {
      pcVar4 = *(code **)(iRam20107ac8 + 0x7c);
      if (pcVar4 == (code *)0x0) {
        pcVar4 = *(code **)(iRam20107ac8 + 0x78);
        if (pcVar4 != (code *)0x0) {
          func_0x0c596e18(puVar1,0,0x20);
          *(undefined1 *)puVar1 = 0xd;
          (*pcVar4)(puVar1);
          return;
        }
      }
      else {
        func_0x0c596e18(puVar1,0,0x20);
        *(undefined1 *)puVar1 = 0xd;
        (*pcVar4)(puVar1);
      }
    }
    return;
  }
  return;
}


