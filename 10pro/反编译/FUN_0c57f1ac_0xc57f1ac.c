// FUN_0c57f1ac @ 0xc57f1ac  (thumb)

void FUN_0c57f1ac(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint in_r12;
  uint in_lr;
  
code_r0x0c57f1ac:
  lVar1 = (ulonglong)(param_4 - in_lr) * (ulonglong)in_r12;
  uVar3 = Keyboard(0x2010cf34);
  Keyboard(0x2010cf34);
  __request_cb(unaff_r9,unaff_r8,
               (uint)lVar1 >> 2 |
               (in_r12 * -(uint)(param_4 < in_lr) + (param_4 - in_lr) * param_2 +
               (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000,uVar3);
  uVar3 = func_0x0c4c8f30(unaff_r9);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c9318(uVar3,0x128,unaff_r8);
  uVar4 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar3,uVar4,unaff_r8);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x66;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0xc),unaff_r8);
  func_0x0c4c8980(unaff_r7 + 0x10,unaff_r8,0x80);
  FUN_0c57bbfc(unaff_r7 + 0x10,0x80,*(undefined4 *)(unaff_r6 + 8),0);
  func_0x0c4c9490(uVar3,unaff_r7 + 0x10);
  iVar5 = FUN_0c3fb858();
  if (iVar5 == 0x12) {
    func_0x0c4c9160(uVar3,0,0);
  }
  do {
    unaff_r4 = unaff_r4 + 1;
    if (*(uint *)(unaff_r5 + 4) <= unaff_r4) {
      return;
    }
    while( true ) {
      iVar5 = FUN_0c5fb604(*(int *)(unaff_r5 + 8) + unaff_r4 * 0x4a8);
      if (iVar5 != 0) break;
      unaff_r6 = *(int *)(unaff_r5 + 8) + unaff_r4 * 0x4a8;
      if ((unaff_r6 != 0) && (iVar5 = FUN_0c5fb604(unaff_r6), iVar5 == 0)) {
        unaff_r9 = FUN_0c57e634(*(undefined4 *)(unaff_r7 + 4));
        func_0x0c4c8248(unaff_r9,2,0);
        func_0x0c4c7b20(unaff_r9,1);
        func_0x0c4c93b0(unaff_r9,0,0,0);
        uVar2 = func_0x0c4c9448(unaff_r9,0,0x27);
        *(uint *)(unaff_r7 + 0x10) = uVar2;
        if ((uVar2 & 0xff) == 1) {
          func_0x0c4c93b0(unaff_r9,0,1,0);
        }
        unaff_r8 = 0;
        param_2 = -0x11111112;
        in_r12 = 0xeeeeeeef;
        param_4 = *(int *)(unaff_r6 + 0xc) - *(int *)(unaff_r6 + 8);
        in_lr = param_4 % 0xf;
        goto code_r0x0c57f1ac;
      }
      FUN_0c130d20(4,0x2cbdec30,0x2cbde740,0x2cd3af94);
      unaff_r4 = unaff_r4 + 1;
      if (*(uint *)(unaff_r5 + 4) <= unaff_r4) {
        return;
      }
    }
  } while( true );
}


