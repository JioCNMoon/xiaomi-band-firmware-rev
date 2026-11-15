//  @ 0xc3a0c28  (thumb)

undefined4 FUN_0c3a0c28(uint param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  uint uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  char in_CY;
  undefined8 uVar5;
  int *piVar2;
  
  do {
    if (in_CY == '\0') {
      if (unaff_r5 < (int *)0x7ffffff9) {
        uVar3 = param_3 << 1;
        if ((uint)(param_3 << 1) < param_1) {
          uVar3 = param_1;
        }
      }
      else {
        uVar3 = 0x3fffffff;
      }
      func_0x0c187df8(unaff_r7 + 4,uVar3);
      puVar4 = *(undefined4 **)(unaff_r7 + 0xc);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = unaff_r6;
      }
      *(undefined4 **)(unaff_r7 + 0xc) = puVar4 + 1;
      func_0x0c187582(unaff_r4 + 0x24c,unaff_r7 + 4);
      func_0x0c18755e(unaff_r7 + 4);
LAB_0c3a0c44:
      (**(code **)(*unaff_r6 + 0xbc))();
      func_0x0c1c2840(unaff_r6[5],*(undefined4 *)(unaff_r4 + 0x240));
      FUN_0c39ff80();
      FUN_0c39f970();
      return 0;
    }
    uVar5 = func_0x0c064b80();
    piVar2 = (int *)uVar5;
    do {
      piVar1 = (int *)*piVar2;
      piVar2 = param_4 + 1;
      if (piVar1 == unaff_r6) {
        return 2;
      }
      param_4 = piVar2;
    } while (unaff_r5 != piVar2);
    if (*(int **)(unaff_r4 + 0x254) != unaff_r5) {
      if (unaff_r5 != (int *)0x0) {
        *unaff_r5 = (int)unaff_r6;
      }
      *(int **)(unaff_r4 + 0x250) = unaff_r5 + 1;
      goto LAB_0c3a0c44;
    }
    unaff_r5 = (int *)((int)unaff_r5 - (int)((ulonglong)uVar5 >> 0x20));
    param_3 = (int)unaff_r5 >> 2;
    param_1 = param_3 + 1;
    in_CY = 0x3fffffff < param_1;
    param_4 = (int *)(unaff_r4 + 0x254);
  } while( true );
}


