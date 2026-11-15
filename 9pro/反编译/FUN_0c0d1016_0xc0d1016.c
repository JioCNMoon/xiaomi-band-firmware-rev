//  @ 0xc0d1016  (thumb)

undefined4 FUN_0c0d1016(undefined4 param_1,undefined4 param_2,uint param_3)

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
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar6;
  
code_r0x0c0d1016:
  if (!(bool)in_CY || (bool)in_ZR) {
    param_3 = unaff_r8 - unaff_r9;
  }
  *(uint *)(unaff_r7 + 4) = param_3;
  iVar1 = func_0x0c2ff458();
  if (*(int *)(unaff_r7 + 4) != iVar1) {
    uVar3 = 0x2c63a758;
LAB_0c0d1032:
    func_0x0c06b0e8(4,uVar3,unaff_r9);
    func_0x0c2fdba4();
    if (-1 < unaff_r5) goto LAB_0c0d111a;
    goto LAB_0c0d0f9e;
  }
  if (unaff_r9 == 0) {
    *unaff_r4 = 0x1c;
    unaff_r4[1] = 0xec;
    unaff_r4[2] = 0x57;
    *(int *)(unaff_r7 + 4) = iVar1;
    unaff_r4[3] = 0xbe;
    func_0x0c06b0e8(6,0x2c63a77b);
    iVar1 = *(int *)(unaff_r7 + 4);
  }
  *(int *)(unaff_r7 + 4) = iVar1;
  iVar1 = func_0x0c2ff0fc();
  iVar4 = *(int *)(unaff_r7 + 4);
  if (iVar4 != iVar1) {
    uVar3 = 0x2c63a788;
    goto LAB_0c0d1032;
  }
  unaff_r9 = unaff_r9 + iVar4;
  *(int *)(unaff_r7 + 4) = iVar4;
  iVar1 = func_0x0c064660();
  param_3 = unaff_r9;
  func_0x0c06b0e8(4,0x2c63a7ab,unaff_r9,*(undefined4 *)(unaff_r7 + 4));
  if (unaff_r9 < unaff_r8) {
    in_CY = unaff_r9 + 0x19000 <= unaff_r8;
    in_ZR = unaff_r8 == unaff_r9 + 0x19000;
    if ((bool)in_CY && !(bool)in_ZR) {
      param_3 = 0x19000;
    }
    goto code_r0x0c0d1016;
  }
  func_0x0c2fdba4();
  func_0x0c2fdba4();
  func_0x0c06b0e8(6,0x2c63a7cc);
  uVar6 = func_0x0c2fe30c();
  unaff_r5 = (int)uVar6;
  if (unaff_r5 < 0) {
    func_0x0c06b0e8(4,0x2c63a7dd);
LAB_0c0d0f9e:
    uVar3 = 0;
  }
  else {
    iVar4 = 0;
    func_0x0c2fe1f4(unaff_r5,(int)((ulonglong)uVar6 >> 0x20),0,0);
    for (uVar5 = 0; uVar5 < unaff_r8; uVar5 = uVar5 + iVar2) {
      iVar2 = func_0x0c2ff458(unaff_r5);
      if (iVar2 < 1) {
        func_0x0c06b0e8(4,0x2c63a75d,uVar5);
        break;
      }
      iVar4 = func_0x0c064660();
    }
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
  }
  func_0x0c070790();
  return uVar3;
}


