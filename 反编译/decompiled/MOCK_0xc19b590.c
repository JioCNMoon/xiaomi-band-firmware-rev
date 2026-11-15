/* MOCK @ 0xc19b590 */

void MOCK(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_r5;
  int iStack00000000;
  undefined4 uStack00000004;
  
  iStack00000000 = param_3 << 3;
  uStack00000004 = param_4;
  iVar1 = func_0x0c19b4e8(param_1,uRam0c19b5e0,0x78 - (0x38 - (param_3 & 0x3f)));
  if ((iVar1 == 0) && (iVar1 = func_0x0c19b4e8(param_1,&stack0x00000000,8), iVar1 == 0)) {
    *unaff_r5 = *(undefined4 *)(param_1 + 8);
    unaff_r5[1] = *(undefined4 *)(param_1 + 0xc);
    unaff_r5[2] = *(undefined4 *)(param_1 + 0x10);
    unaff_r5[3] = *(undefined4 *)(param_1 + 0x14);
    unaff_r5[4] = *(undefined4 *)(param_1 + 0x18);
    return;
  }
  return;
}

