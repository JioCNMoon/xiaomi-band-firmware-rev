/* XIAO @ 0xc1973f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 XIAO(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  code *pcVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  *(short *)(unaff_r6 + 0xe) = (short)param_1;
  uVar1 = _DAT_0c197404;
  if (((param_3 != 0) && (*param_1 != 0)) &&
     (pcVar2 = *(code **)(*param_1 + 0x14), uVar1 = uRam0c197408, pcVar2 != (code *)0x0)) {
    uStack00000010 = *(undefined4 *)(unaff_r7 + 0x28);
    uStack0000000c = *(undefined4 *)(unaff_r7 + 0x24);
    uStack00000008 = *(undefined4 *)(unaff_r7 + 0x20);
    uStack00000004 = *(undefined4 *)(unaff_r7 + 0x1c);
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar1 = (*pcVar2)(*(undefined4 *)(unaff_r5 + 4));
  }
  return uVar1;
}

