/* KE @ 0xc020e34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void KE(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  ushort *unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined2 unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  *(short *)(param_1 + 8) = (short)unaff_r6;
  *(undefined2 *)(param_1 + 10) = unaff_r8;
  if (in_CY && !in_ZR) {
    func_0x0c029618(2,_DAT_0c020e7c,uRam0c020e84,(int)*(char *)(_DAT_0c020e80 + 2));
  }
  uVar1 = (*(code *)*unaff_r7)(1,(uint)*unaff_r4 << 2);
  pcVar2 = (code *)*unaff_r7;
  *(undefined4 *)(unaff_r4 + 6) = uVar1;
  uVar1 = (*pcVar2)(1,unaff_r6 << 2);
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  uVar1 = (*(code *)*unaff_r7)();
  *(undefined4 *)(unaff_r4 + 10) = uVar1;
  return;
}

