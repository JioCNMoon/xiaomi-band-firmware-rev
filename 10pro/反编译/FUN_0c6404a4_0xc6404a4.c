// FUN_0c6404a4 @ 0xc6404a4  (thumb)

undefined4 FUN_0c6404a4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar4;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int *piStack00000000;
  int iStack00000004;
  
code_r0x0c6404a4:
  piStack00000000 = unaff_r4;
  iStack00000004 = param_2;
  FUN_0c130d20(param_1,0x2cc0ffbc,unaff_r10,param_4);
  iStack00000004 = *(undefined4 *)((int)unaff_r4 + unaff_r8);
  piStack00000000 = (int *)((int)unaff_r4 + unaff_r8);
  FUN_0c130d20(0,0x2cc0ffe8,unaff_r10,unaff_r11);
  uVar2 = unaff_r9[1];
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
  do {
    unaff_r10 = unaff_r10 + 1;
    if (uVar2 <= unaff_r10) {
LAB_0c640464:
      FUN_0c130d20(0,0x2cc10014,0x2cb453a8,*(undefined4 *)(unaff_r7 + 0x18));
      FUN_0c0ed3c0();
      FUN_0c0ed3c0();
      return 0;
    }
    piVar1 = (int *)(unaff_r10 * 0x5c + *unaff_r9);
    if ((piVar1 < unaff_r5) || (*(int **)(unaff_r7 + 0x1c) < piVar1)) {
      FUN_0c130d20(0,0x2cc0ff74,unaff_r10,piVar1);
      goto LAB_0c640464;
    }
    if ((int *)piVar1[10] != (int *)0x0) {
      param_4 = 0;
      piVar4 = *(int **)(unaff_r7 + 0x1c);
      unaff_r4 = (int *)piVar1[10];
      while (piVar3 = (int *)*unaff_r4, piVar3 != (int *)0x0) {
        if ((((unaff_r4 < unaff_r5) || (piVar4 < unaff_r4)) || (piVar3 < unaff_r5)) ||
           (piVar4 < piVar3)) {
          unaff_r8 = *piVar1;
          *(int **)(unaff_r7 + 0x1c) = piVar4;
          piStack00000000 = (int *)((int)unaff_r4 - unaff_r8);
          iStack00000004 = *piStack00000000;
          FUN_0c130d20(0,0x2cc0ff90,unaff_r10,param_4);
          param_2 = *unaff_r4;
          param_1 = 0;
          unaff_r11 = param_4;
          goto code_r0x0c6404a4;
        }
        param_4 = param_4 + 1;
        unaff_r4 = piVar3;
      }
      *(int **)(unaff_r7 + 0x1c) = piVar4;
    }
  } while( true );
}


