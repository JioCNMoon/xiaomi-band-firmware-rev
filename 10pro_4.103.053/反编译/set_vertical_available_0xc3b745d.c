// set_vertical_available @ 0xc3b745d  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_vertical_available(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2[4];
  if ((uint)((param_2[5] - iVar1 >> 2) * -0x55555555) < *(uint *)(param_1 + 8)) {
    func_0x0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = *(uint *)(param_1 + 8) - 1;
  iVar2 = iVar1 + iVar3 * 0xc;
  if (*(char *)(iVar2 + 8) != '\0') {
    iVar1 = *(int *)(iVar1 + iVar3 * 0xc);
    iVar3 = param_2[2];
    iVar2 = *(int *)(iVar2 + 4) - iVar1;
    if ((iVar2 <= param_2[3] - iVar3) && (iVar1 = func_0x0ca4ed90(iVar1,iVar3,iVar2), iVar1 == 0)) {
      *param_2 = _DAT_0c3b74d0;
      param_2[2] = iVar2 + iVar3;
      param_2[10] = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  *param_2 = 0xfffffc1f;
  param_2[10] = 0;
  return;
}


