/* minus @ 0xc7b4452 */

undefined4 minus(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r9;
  undefined4 unaff_r11;
  bool bVar5;
  
  uVar2 = func_0x0c67e7ac(param_2 * 0x21 + unaff_r6,
                          unaff_r9 +
                          param_1 + (param_1 << 5 | param_2 >> 0x1b) +
                                    (uint)CARRY4(param_2,param_2 * 0x20) +
                          (uint)CARRY4(param_2 * 0x21,unaff_r6));
  *(undefined4 *)(unaff_r5 + 0x20) = uVar2;
  piVar4 = *(int **)(unaff_r5 + 0x40);
  if ((int *)(unaff_r5 + 0x44) != piVar4) {
    do {
      iVar1 = func_0x0c7a28a8(unaff_r11,piVar4[4]);
      if (((iVar1 != 0) &&
          (*(int *)(unaff_r5 + 0x3c) != unaff_r9 || *(uint *)(unaff_r5 + 0x38) != unaff_r6)) &&
         (iVar1 = func_0x0c7a20f4(*(undefined4 *)(unaff_r5 + 8),piVar4[4],unaff_r5 + 0x20),
         iVar1 == 0)) {
        func_0x0c7b437c(3,uRam0c7b4498,uRam0c7b4494,0x6b);
      }
      piVar3 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar4[2];
          bVar5 = piVar4 == (int *)*piVar3;
          piVar4 = piVar3;
          if (bVar5) break;
          piVar4 = (int *)piVar3[2];
        } while (piVar3 != (int *)*piVar4);
      }
      else {
        do {
          piVar4 = piVar3;
          piVar3 = (int *)*piVar4;
        } while (piVar3 != (int *)0x0);
      }
      if ((int *)(unaff_r5 + 0x44) == piVar4) break;
      unaff_r11 = *(undefined4 *)(unaff_r5 + 8);
    } while( true );
  }
  *(uint *)(unaff_r5 + 0x38) = unaff_r6;
  *(int *)(unaff_r5 + 0x3c) = unaff_r9;
  return 0;
}

