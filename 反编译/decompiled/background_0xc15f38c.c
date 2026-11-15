/* background @ 0xc15f38c */

void background(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7,uint param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  if (unaff_r10 == 0) {
    func_0x0c4c8414(0x10,uRam0c15f3c4,param_3,param_7);
    func_0x0c1241d4(uRam0c15f3cc,0xff,uRam0c15f3c8);
code_r0x0c15f3a6:
    func_0x0c160394(param_7,uRam0c15f3d0,unaff_r8);
  }
  else {
    *(uint *)(unaff_r9 + unaff_r8 * 4 + 4) = param_8;
    *(undefined4 *)(param_9 + unaff_r7 + 0xc) = 1;
    if (param_8 == 0) goto code_r0x0c15f37c;
    uVar5 = *(undefined4 *)(unaff_r9 + 0xc);
    iVar3 = func_0x0c4c80d4(param_5,param_6);
    param_7 = (int)(char)uVar5;
    unaff_r8 = iRam0c15f3dc;
    if (iVar3 != 1) goto code_r0x0c15f3a6;
    *(int *)(*(int *)(iRam0c15f3c0 + 8) + (param_7 + 0x10) * 4) = iRam0c15f3dc;
    DataSynchronizationBarrier(0xf);
  }
  uVar2 = *(int *)(unaff_r9 + 0xc) + 0x10;
  uVar1 = (uVar2 & 0xff) - 0x10;
  if ((int)(uVar1 * 0x1000000) < 0) {
    *(undefined1 *)(iRam0c15f3d4 + (uVar2 & 0xf) + 0x18) = 0xa0;
  }
  else {
    *(undefined1 *)((uVar1 & 0xff) + 0xe000e400) = 0xa0;
    iVar4 = ((uVar1 & 0xff) >> 5) * 4;
    iVar3 = 1 << (uVar1 & 0x1f);
    *(int *)(iVar4 + -0x1fff1d80) = iVar3;
    *(int *)(iVar4 + -0x1fff1f00) = iVar3;
  }
  param_8 = 0x20;
code_r0x0c15f37c:
  *(uint *)(param_9 + unaff_r7 + 8) = param_8 | 3;
                    /* WARNING: Could not recover jumptable at 0x0c4c8c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c8c08)();
  return;
}

