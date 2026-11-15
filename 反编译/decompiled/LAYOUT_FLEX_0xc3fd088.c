/* LAYOUT_FLEX @ 0xc3fd088 */

int LAYOUT_FLEX(undefined4 param_1,uint param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  int iVar3;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  int iStack00000030;
  
  *(undefined1 *)((int)param_3 + 5) = unaff_r4;
  *(undefined1 *)(param_4 + 6) = unaff_r4;
  *unaff_r6 = (int)param_3;
  unaff_r6[1] = (int)unaff_r6;
  unaff_r6[2] = unaff_r7;
  iVar3 = param_3[0x14];
  *(char *)(param_4 + 8) = (char)iVar3;
  *unaff_r6 = param_4;
  unaff_r6[1] = iVar3;
  unaff_r6[2] = (int)unaff_r6;
  unaff_r6[3] = unaff_r7;
  *(undefined1 *)(unaff_r7 + 10) = 0x10;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar4 = param_3[3];
  *(int *)(unaff_r5 + 0x4c) = iVar3;
  *(char *)((param_2 >> 0x11) + 0xb) = (char)uVar1;
  iStack00000030 = param_4;
  iVar3 = func_0x0c31aee8(uRam0c3fd0d8,0,uVar2,param_2 >> 0x11,uVar4);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  return iVar3;
}

