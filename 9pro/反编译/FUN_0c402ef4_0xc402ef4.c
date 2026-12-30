// FUN_0c402ef4 @ 0xc402ef4  (thumb)

void FUN_0c402ef4(undefined1 *param_1,int param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined1 unaff_r6;
  undefined1 unaff_r7;
  undefined2 unaff_r8;
  undefined2 unaff_r9;
  undefined2 in_r12;
  undefined2 in_lr;
  
  do {
    *(undefined2 *)(unaff_r4 + 0x942) = in_r12;
    *(undefined2 *)(unaff_r4 + 0x948) = in_lr;
    *(undefined2 *)(unaff_r4 + 0x94e) = unaff_r8;
    *(undefined2 *)(unaff_r4 + 0x954) = unaff_r9;
    puVar2 = param_1;
    puVar3 = param_3;
    while( true ) {
      param_2 = param_2 + 1;
      param_1 = puVar2 + 1;
      param_3 = puVar3 + 1;
      if (param_2 == 3) {
        return;
      }
      if (param_2 == 0) break;
      uVar1 = (undefined1)param_4;
      *param_1 = uVar1;
      puVar2[4] = uVar1;
      puVar2[7] = uVar1;
      *param_3 = param_4;
      puVar3[4] = param_4;
      puVar3[7] = param_4;
      puVar3[10] = param_4;
      puVar2 = param_1;
      puVar3 = param_3;
    }
    *(undefined1 *)(unaff_r4 + 0x938) = unaff_r5;
    *(undefined1 *)(unaff_r4 + 0x93b) = unaff_r6;
    *(undefined1 *)(unaff_r4 + 0x93e) = unaff_r7;
  } while( true );
}


