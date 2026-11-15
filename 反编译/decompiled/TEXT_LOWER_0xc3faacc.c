/* TEXT_LOWER @ 0xc3faacc */

undefined4 TEXT_LOWER(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined1 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar4;
  
  iVar4 = param_1 * 5 + 0x50;
  lVar1 = (longlong)param_4 * (longlong)iVar4;
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar2 = func_0x0c4c89ac(uVar3,param_2,(int)lVar1);
  if (iVar2 * 5 < 0xf0) {
    iVar2 = 1;
  }
  else {
    iVar2 = func_0x0c4c89ac(uVar3);
    iVar2 = iVar2 * 5 + 0x50;
    iVar2 = (int)((longlong)iRam0c3faac0 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f);
  }
  func_0x0c4c94cc(uRam0c3faab0,(int)(lVar1 >> 0x26) - (iVar4 >> 0x1f));
  func_0x0c4c88d4(uRam0c3faab0,iVar2);
  func_0x0c4c910c(uRam0c3faab0,0x66);
  func_0x0c4c93ec(uRam0c3faab4);
  func_0x0c4c910c(uRam0c3faab4,0xff);
  func_0x0c4c93ec(uRam0c3faab8);
  func_0x0c4c9214(uRam0c3faab8,0x33);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c7a5c(uRam0c3faab8,*unaff_r7);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar2 = func_0x0c4c89ac(uVar3);
  if (iVar2 * 2 < 0xf0) {
    iVar2 = 1;
  }
  else {
    iVar2 = func_0x0c4c89ac(uVar3);
    iVar2 = iVar2 * 2 + 0x50;
    iVar2 = (int)((longlong)iRam0c3faac0 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f);
  }
  func_0x0c4c862c(uRam0c3faab8,iVar2);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar2 = func_0x0c4c89ac(uVar3);
  if (iVar2 * 7 < 0xf0) {
    iVar2 = 1;
  }
  else {
    iVar2 = func_0x0c4c89ac(uVar3);
    iVar2 = iVar2 * 7 + 0x50;
    iVar2 = (int)((longlong)iRam0c3faac0 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f);
  }
  func_0x0c4c8934(uRam0c3faab8,iVar2);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar2 = func_0x0c4c89ac(uVar3);
  if (iVar2 * 3 < 0xf0) {
    iVar2 = 1;
  }
  else {
    iVar2 = func_0x0c4c89ac(uVar3);
    iVar2 = iVar2 * 3 + 0x50;
    iVar2 = (int)((longlong)iRam0c3faac0 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f);
  }
  func_0x0c4c8b94(uRam0c3faab8,iVar2);
  func_0x0c4c93ec(uRam0c3faabc);
  func_0x0c4c7e64(uRam0c3faabc,1);
  *unaff_r6 = 1;
  if ((unaff_r8 != 0) && (iVar2 = func_0x0c4c814c(), unaff_r5 != iVar2)) {
    return uRam0c3faa70;
  }
  func_0x0c4c7ca4(0);
  return uRam0c3faa70;
}

