// FUN_0c0ba8fe @ 0xc0ba8fe  (thumb)

undefined4 FUN_0c0ba8fe(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *piVar3;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  
code_r0x0c0ba8fe:
  param_2 = param_2 - unaff_r6;
LAB_0c0ba8e8:
  iVar1 = FUN_0c0b50c8(param_1,param_2);
  unaff_r6 = unaff_r6 + iVar1;
  piVar3 = unaff_r5;
  do {
    iVar1 = unaff_r8;
    unaff_r5 = piVar3 + 1;
    *piVar3 = unaff_r6;
    unaff_r8 = iVar1 + 0x18;
    if (unaff_r5 == unaff_r9) {
      *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
      if (*(int *)(unaff_r4 + 0x2c0) != 0) {
        if (*(int *)(unaff_r7 + 0x14) == 1) {
          uVar2 = FUN_0c0ba084();
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 2) goto LAB_0c0ba80a;
          FUN_0c0b66ba();
          *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
          uVar2 = FUN_0c0bfee0();
        }
        *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
      }
LAB_0c0ba80a:
      FUN_0c0b66ba();
      *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
      return *(undefined4 *)(unaff_r7 + 0x18);
    }
    param_1 = *unaff_r5;
    unaff_r6 = *(int *)(iVar1 + 0x20);
    if (param_1 < 0) break;
    piVar3 = unaff_r5;
    if (param_1 != 0) {
      param_2 = *(int *)(iVar1 + 0x24);
      goto code_r0x0c0ba8fe;
    }
  } while( true );
  param_2 = unaff_r6 - *(int *)(iVar1 + 0x1c);
  goto LAB_0c0ba8e8;
}


