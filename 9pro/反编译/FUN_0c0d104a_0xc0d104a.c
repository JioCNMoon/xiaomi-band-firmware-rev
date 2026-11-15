//  @ 0xc0d104a  (thumb)

undefined4 FUN_0c0d104a(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar5;
  undefined8 uVar6;
  
  do {
    unaff_r4[2] = param_3;
    *(int *)(unaff_r7 + 4) = param_1;
    unaff_r4[3] = 0xbe;
    func_0x0c06b0e8(6,0x2c63a77b);
    param_1 = *(int *)(unaff_r7 + 4);
    do {
      *(int *)(unaff_r7 + 4) = param_1;
      iVar1 = func_0x0c2ff0fc();
      iVar4 = *(int *)(unaff_r7 + 4);
      if (iVar4 != iVar1) {
        uVar3 = 0x2c63a788;
LAB_0c0d1032:
        func_0x0c06b0e8(4,uVar3,unaff_r9);
        func_0x0c2fdba4();
        if (-1 < unaff_r5) goto LAB_0c0d111a;
LAB_0c0d0f9e:
        uVar3 = 0;
        goto LAB_0c0d0fa0;
      }
      unaff_r9 = unaff_r9 + iVar4;
      *(int *)(unaff_r7 + 4) = iVar4;
      iVar1 = func_0x0c064660();
      func_0x0c06b0e8(4,0x2c63a7ab,unaff_r9,*(undefined4 *)(unaff_r7 + 4));
      if (unaff_r8 <= unaff_r9) {
        func_0x0c2fdba4();
        func_0x0c2fdba4();
        func_0x0c06b0e8(6,0x2c63a7cc);
        uVar6 = func_0x0c2fe30c();
        unaff_r5 = (int)uVar6;
        if (unaff_r5 < 0) {
          func_0x0c06b0e8(4,0x2c63a7dd);
          goto LAB_0c0d0f9e;
        }
        iVar4 = 0;
        func_0x0c2fe1f4(unaff_r5,(int)((ulonglong)uVar6 >> 0x20),0,0);
        uVar5 = 0;
        goto LAB_0c0d10da;
      }
      if (unaff_r9 + 0x19000 < unaff_r8) {
        iVar1 = 0x19000;
      }
      else {
        iVar1 = unaff_r8 - unaff_r9;
      }
      *(int *)(unaff_r7 + 4) = iVar1;
      param_1 = func_0x0c2ff458();
      if (*(int *)(unaff_r7 + 4) != param_1) {
        uVar3 = 0x2c63a758;
        goto LAB_0c0d1032;
      }
    } while (unaff_r9 != 0);
    *unaff_r4 = 0x1c;
    unaff_r4[1] = 0xec;
    param_3 = 0x57;
  } while( true );
LAB_0c0d10da:
  if (unaff_r8 <= uVar5) {
LAB_0c0d110a:
    if (iVar1 == iVar4) {
      func_0x0c06b0e8(6,0x2c63a80d);
      uVar3 = 1;
    }
    else {
      func_0x0c06b0e8(4,0x2c63a7f2,iVar1,iVar4);
LAB_0c0d111a:
      uVar3 = 0;
    }
    func_0x0c2fdba4(unaff_r5);
LAB_0c0d0fa0:
    func_0x0c070790();
    return uVar3;
  }
  iVar2 = func_0x0c2ff458(unaff_r5);
  if (iVar2 < 1) {
    func_0x0c06b0e8(4,0x2c63a75d,uVar5);
    goto LAB_0c0d110a;
  }
  uVar5 = uVar5 + iVar2;
  iVar4 = func_0x0c064660();
  goto LAB_0c0d10da;
}


