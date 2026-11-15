/* zm @ 0xc0ad4e8 */

void zm(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  
  *(undefined1 *)(param_1 + 5) = param_4;
  param_1[4] = param_3;
  *param_1 = unaff_r8;
  uVar2 = func_0x0c0b11a0(param_1,(int)param_1 << 0xc);
  iVar1 = iRam0c0ad528;
  *(undefined4 *)(unaff_r4 + 4) = uVar2;
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r5;
  *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) | 2;
  *(undefined1 *)(iVar1 + 0x8b) = 1;
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  if (*(code **)(iVar1 + 0xa4) != (code *)0x0) {
    (**(code **)(iVar1 + 0xa4))(*(undefined4 *)(iVar1 + 0xa8));
  }
  return;
}

