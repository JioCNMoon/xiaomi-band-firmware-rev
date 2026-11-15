/* Error_onDestroy @ 0xc3b38a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Error_onDestroy(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  if (unaff_r8 != param_4 + param_3) {
    func_0x0c4c89d4(unaff_r7 + 8);
    iVar2 = _DAT_0c3b38ec;
    *(undefined1 *)(unaff_r7 + 0x14) = 4;
    uVar1 = *(undefined2 *)(iVar2 + 4);
    *(undefined4 *)(unaff_r7 + 0x10) = *unaff_r4;
    uVar3 = *(undefined4 *)(unaff_r5 + 8);
    *(undefined1 *)(unaff_r7 + 0x15) = *(undefined1 *)((int)unaff_r4 + 10);
    *(undefined1 *)(unaff_r7 + 8) = 10;
    func_0x0c2297f4(uVar3,unaff_r7 + 8,uVar1);
    func_0x0c130d74(6,uRam0c3b38f4,uRam0c3b38f0);
    return;
  }
  return;
}

