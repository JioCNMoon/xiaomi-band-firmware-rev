/* sports_pay @ 0xc334ac2 */

void sports_pay(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar3;
  undefined4 unaff_r10;
  undefined4 uVar4;
  longlong lVar5;
  
  func_0x0c130d74();
  unaff_r7[0x24] = unaff_r10;
  uVar1 = uRam0c3348ec;
  uVar3 = uRam0c3348e8;
  unaff_r7[0x25] = unaff_r10;
  unaff_r7[0x26] = uVar3;
  uVar3 = unaff_r7[0x2a];
  *(undefined1 *)(unaff_r7 + 0x27) = 1;
  unaff_r7[0x28] = unaff_r7 + 0x2a;
  unaff_r7[0x2b] = uVar1;
  lVar5 = func_0x0c110578(uVar3,2,0,0);
  if (lVar5 < 0) {
    func_0x0c130d74(3,uRam0c334b08,uRam0c334ad0);
    lVar5 = 0;
    uVar3 = extraout_r1_00;
  }
  else {
    func_0x0c110578(uVar3,(int)((ulonglong)lVar5 >> 0x20),0,0);
    func_0x0c130d74(3,uRam0c3348b8,uRam0c3348ac);
    uVar3 = extraout_r1;
  }
  uVar1 = uRam0c3348f0;
  uVar4 = unaff_r7[0x32];
  unaff_r7[0x2d] = (int)((ulonglong)lVar5 >> 0x20);
  unaff_r7[0x2e] = uVar1;
  uVar1 = uRam0c3348f4;
  unaff_r7[0x2c] = (int)lVar5;
  unaff_r7[0x33] = uVar1;
  unaff_r7[0x30] = unaff_r7 + 0x32;
  *(undefined1 *)(unaff_r7 + 0x2f) = 0;
  lVar5 = func_0x0c110578(uVar4,uVar3,0,0);
  if (lVar5 < 0) {
    func_0x0c130d74(3,uRam0c334b08,uRam0c334ad0);
    lVar5 = 0;
  }
  else {
    func_0x0c110578(uVar4,(int)((ulonglong)lVar5 >> 0x20),0,0);
    func_0x0c130d74(3,uRam0c3348b8,uRam0c3348ac);
  }
  uVar3 = uRam0c3348fc;
  unaff_r7[0x36] = uRam0c3348f8;
  uVar1 = uRam0c334900;
  unaff_r7[0x34] = (int)lVar5;
  unaff_r7[0x10] = uVar1;
  unaff_r7[0x11] = uVar3;
  unaff_r7[0x12] = unaff_r8;
  unaff_r7[0xf] = unaff_r6;
  unaff_r7[0x35] = (int)((ulonglong)lVar5 >> 0x20);
  unaff_r7[0x13] = unaff_r7 + 0x1a;
  *(undefined1 *)(unaff_r7 + 0x37) = 0;
  unaff_r7[0x38] = 0;
  iVar2 = func_0x0c333338(unaff_r7 + 0xf);
  if (iVar2 == 0) {
    func_0x0c130d74(1,uRam0c334afc,uRam0c334ad0,uRam0c334b10);
  }
  else {
    func_0x0c130d74(1,uRam0c3348cc,uRam0c3348ac,uRam0c334904);
    iVar2 = func_0x0c33346c(0);
    if (iVar2 != 0) {
      func_0x0c130d74(1,uRam0c334ad4,uRam0c334ad0,uRam0c334acc);
      func_0x0c0f9e9c(*unaff_r7);
      func_0x0c0f9e9c(unaff_r7[0x22]);
      func_0x0c0f9e9c(unaff_r7[0x1a]);
      func_0x0c0f9e9c(unaff_r7[0x2a]);
      func_0x0c0f9e9c(unaff_r7[0x32]);
      func_0x0c130d74(6,uRam0c334ae0,uRam0c334ad0,uRam0c334adc);
      func_0x0c130d74(3,uRam0c334ae4,uRam0c334ad0);
      *unaff_r4 = 1;
      return;
    }
    func_0x0c130d74(1,uRam0c334afc,uRam0c334ad0,uRam0c334acc);
  }
  func_0x0c130d74(6,uRam0c334ae0,uRam0c334ad0,uRam0c334adc);
  func_0x0c130d74(3,uRam0c334b04,uRam0c334ad0);
  *unaff_r4 = 0xffffffff;
  return;
}

