// FUN_0c84b9c4 @ 0xc84b9c4  (thumb)

int FUN_0c84b9c4(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  undefined1 *puVar6;
  undefined1 *unaff_r8;
  int unaff_r9;
  undefined1 *puVar7;
  undefined1 *unaff_r10;
  undefined1 *in_r12;
  char in_ZR;
  
code_r0x0c84b9c4:
  puVar7 = param_2;
  puVar6 = in_r12;
  if (in_ZR == '\0') {
    do {
      puVar6 = puVar6 + -1;
      puVar7[-1] = *puVar6;
      puVar7 = puVar7 + -1;
    } while (param_1 != puVar6);
    param_2 = param_2 + ((int)param_1 - (int)in_r12);
  }
  *(undefined1 **)(unaff_r9 + 0x14) = param_2;
  *(undefined1 **)(unaff_r9 + 0x18) = unaff_r8;
  iVar3 = *(int *)(unaff_r9 + 0x1c);
  *(undefined1 **)(unaff_r9 + 0x1c) = unaff_r10;
  iVar2 = unaff_r4;
  if (param_1 != (undefined1 *)0x0) {
    FUN_0c688864(param_1,iVar3 - (int)param_1);
  }
  do {
    unaff_r4 = iVar2;
    if ((iVar2 + 1 != unaff_r5) && (unaff_r4 = iVar2 + 1, *(char *)(iVar2 + 1) == ']')) {
      return iVar2 + 2;
    }
    while( true ) {
      heapcheck();
      uVar1 = (**(code **)(**(int **)(unaff_r9 + 0xc) + 0x14))();
      puVar6 = *(undefined1 **)(unaff_r9 + 0x18);
      if (puVar6 < *(undefined1 **)(unaff_r9 + 0x1c)) break;
      iVar2 = *(int *)(unaff_r9 + 0x14);
      puVar7 = puVar6 + (1 - iVar2);
      if (-1 < (int)puVar7) {
        uVar5 = (int)*(undefined1 **)(unaff_r9 + 0x1c) - iVar2;
        if (uVar5 < 0x3fffffff) {
          puVar4 = (undefined1 *)(uVar5 * 2);
          if (((undefined1 *)(uVar5 * 2) < puVar7) ||
             (puVar7 = puVar4, unaff_r10 = puVar4, puVar4 != (undefined1 *)0x0)) goto LAB_0c84babc;
        }
        else {
          puVar7 = (undefined1 *)0x7fffffff;
LAB_0c84babc:
          puVar4 = (undefined1 *)FUN_0c689664(puVar7);
          unaff_r10 = puVar7 + (int)puVar4;
        }
        param_2 = puVar6 + ((int)puVar4 - iVar2);
        if (param_2 != (undefined1 *)0x0) {
          puVar6[(int)puVar4 - iVar2] = uVar1;
        }
        param_1 = *(undefined1 **)(unaff_r9 + 0x14);
        in_r12 = *(undefined1 **)(unaff_r9 + 0x18);
        in_ZR = in_r12 == param_1;
        unaff_r8 = param_2 + 1;
        goto code_r0x0c84b9c4;
      }
    }
    if (puVar6 != (undefined1 *)0x0) {
      *puVar6 = uVar1;
    }
    *(undefined1 **)(unaff_r9 + 0x18) = puVar6 + 1;
    iVar2 = unaff_r4;
  } while( true );
}


