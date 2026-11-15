/* Perform @ 0xc3fc13c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Perform(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r7;
  undefined2 in_r12;
  
  iVar3 = _DAT_0c3fc188;
  uVar2 = _DAT_0c3fc184;
  uVar1 = _DAT_0c3fc180;
  *(undefined1 *)(unaff_r7 + 0xc) = param_2;
  *(undefined2 *)(unaff_r7 + 10) = in_r12;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  *(int *)(unaff_r7 + 0x10) = unaff_r7 + 3;
  pcVar4 = *(code **)(iVar3 + 4);
  *(undefined1 *)(unaff_r7 + 3) = 1;
  (*pcVar4)(unaff_r7 + 4);
  return;
}

