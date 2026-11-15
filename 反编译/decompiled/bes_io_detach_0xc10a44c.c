/* bes_io_detach @ 0xc10a44c */

undefined4 bes_io_detach(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r5;
  
  *(short *)(unaff_r4 + 10) = (short)param_1;
  *(undefined4 *)(unaff_r4 + 0x24) = param_3;
  *(undefined4 *)(unaff_r4 + 0x2c) = param_4;
  pcVar2 = *(code **)(*(int *)(unaff_r5 + 0x10) + 0x14);
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)();
    if ((-1 < iVar1) && (*(int *)(unaff_r4 + 0x30) != 0)) {
      *(int *)(unaff_r4 + 0x34) = *(int *)(unaff_r4 + 0x30);
      *(undefined4 *)(unaff_r4 + 0x2c) = 0;
      return 0;
    }
    param_1 = (uint)*(ushort *)(unaff_r4 + 10);
  }
  iVar1 = func_0x0c139090(param_1);
  *(int *)(unaff_r4 + 0x34) = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  return 0;
}

