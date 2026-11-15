/* multicwd @ 0xc6de6c4 */

/* WARNING: Removing unreachable block (ram,0x0c6dcc46) */

void multicwd(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  
  iVar2 = func_0x0c6dd0d0();
  *param_2 = iVar2;
  uVar3 = (uint)*(byte *)(unaff_r4 + 0x5b);
  if ((uint)*(byte *)(unaff_r4 + 0x5b) < (uint)*(byte *)(unaff_r4 + 0x5c)) {
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x5c);
  }
  uVar1 = func_0x0c6dd0d0(uVar3 << 2);
  *(undefined2 *)(iVar2 + 8) = 0;
  *(undefined1 *)(iVar2 + 0xd) = 0;
  *(undefined2 *)(iVar2 + 0xe) = 0;
  *(undefined4 *)(iVar2 + 4) = uVar1;
  *(short *)(iVar2 + 10) = (short)uVar3;
  *(undefined1 *)(iVar2 + 0xc) = 1;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return;
}

