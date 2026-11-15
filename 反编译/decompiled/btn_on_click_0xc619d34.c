/* btn_on_click @ 0xc619d34 */

void btn_on_click(uint param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  
  do {
    if (param_3 == -1) {
      iVar3 = 0;
      goto code_r0x0c619d3c;
    }
    iVar3 = **(int **)(*(int *)(unaff_r4 + 8) + 0x44) + (*(int *)(unaff_r4 + 0x28) + param_3) * 0x18
    ;
    param_3 = param_3 + -1;
  } while (*(char *)(iVar3 + 9) == '\x03');
  iVar3 = *(byte *)(iVar3 + 10) + 1;
code_r0x0c619d3c:
  if (param_2 != 0) {
    param_2 = param_2 + iVar3;
    while( true ) {
      *(char *)(unaff_r4 + 0x32) = (char)param_1 + '\x01';
      iVar2 = **(int **)(*(int *)(unaff_r4 + 8) + 0x44) +
              (*(int *)(unaff_r4 + 0x28) + param_1) * 0x18;
      *(char *)(iVar2 + 10) = (char)iVar3;
      uVar1 = func_0x0c619c54();
      iVar3 = iVar3 + 1;
      *(undefined2 *)(iVar2 + 0xc) = uVar1;
      if (param_2 == iVar3) break;
      param_1 = (uint)*(byte *)(unaff_r4 + 0x32);
    }
  }
  return;
}

