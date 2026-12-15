// FUN_0c1c712c @ 0xc1c712c  (thumb)

int FUN_0c1c712c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_248;
  int iStack_244;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 auStack_22c [20];
  undefined1 auStack_218 [28];
  undefined1 auStack_1fc [24];
  uint uStack_1e4;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined1 auStack_1d0 [128];
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  int *piStack_140;
  undefined1 uStack_13c;
  undefined4 uStack_138;
  
  iVar6 = 0;
  func_0x0c595e30(auStack_1d0,0x2cd76d68,0x80);
  func_0x0c596e18(&iStack_248,0,0x74);
  uStack_234 = 0x2ccef414;
  uStack_230 = 0x2ccef414;
  func_0x0c596e18(&iStack_150,0,0x130);
  uStack_138 = 100;
  uStack_13c = 0xf;
  while (iVar1 = FUN_0ca543e8(param_1,param_2,0x2cbc1e68,auStack_1d0,0), iVar1 != -1) {
    iVar1 = iVar1 + -0x61;
    switch(iVar1) {
    case 0:
      puVar2 = (undefined4 *)FUN_0ca54424();
      uStack_230 = *puVar2;
      break;
    case 1:
      puVar2 = (undefined4 *)FUN_0ca54424();
      iVar1 = FUN_0ca4803c(*puVar2);
      uStack_1e4 = iVar1 << 10;
      break;
    default:
      goto LAB_0c1c73cc;
    case 3:
      piVar3 = (int *)FUN_0ca54424();
      iVar6 = *piVar3;
      break;
    case 4:
      puVar2 = (undefined4 *)FUN_0ca54424();
      uStack_234 = *puVar2;
      break;
    case 5:
      piVar3 = (int *)FUN_0ca54424();
      iStack_244 = *piVar3;
      iVar1 = func_0x0c5975d8();
      if ((iVar1 != 0) && (*(char *)(iStack_244 + iVar1 + -1) == '/')) {
        *(undefined1 *)(iStack_244 + iVar1 + -1) = 0;
      }
      break;
    case 8:
      puVar2 = (undefined4 *)FUN_0ca54424();
      uStack_13c = FUN_0ca4803c(*puVar2);
      break;
    case 10:
      puVar2 = (undefined4 *)FUN_0ca54424();
      iVar1 = FUN_0ca4803c(*puVar2);
      uStack_144 = iVar1 << 10;
      break;
    case 0xf:
      puVar2 = (undefined4 *)FUN_0ca54424();
      uStack_23c = *puVar2;
      break;
    case 0x11:
      puVar2 = (undefined4 *)FUN_0ca54424();
      uStack_138 = FUN_0ca4803c(*puVar2);
      break;
    case 0x12:
      puVar2 = (undefined4 *)FUN_0ca54424();
      uStack_238 = *puVar2;
      break;
    case 0x13:
      puVar2 = (undefined4 *)FUN_0ca54424();
      iVar1 = FUN_0ca4803c(*puVar2);
      uStack_1e0 = iVar1 << 10;
    }
  }
  iVar1 = -1;
  if (uStack_1e4 == 0) {
LAB_0c1c72c2:
    uStack_148 = 0xc1c6e65;
    piStack_140 = &iStack_248;
    if (iVar6 == 0) {
      iVar4 = 1;
      iStack_150 = 0;
    }
    else {
      iVar4 = FUN_0ca284b8(iVar6,3);
      iStack_150 = iVar4;
      if (iVar4 < 0) {
        uVar5 = FUN_0ca47eb0(2);
        FUN_0ca47ba0(uVar5,0x2cbc1b54,iVar6);
        goto LAB_0c1c7300;
      }
    }
    iStack_14c = iVar4;
    iVar1 = FUN_0c20ab5c(&iStack_150);
    if (0 < iStack_150) {
      FUN_0ca2661c(iStack_150);
    }
LAB_0c1c7300:
    if (uStack_1e4 != 0) {
      FUN_0ca4584c(auStack_218);
      uStack_1d8 = 1;
      FUN_0ca45378(auStack_1fc);
      FUN_0ca458a8(auStack_218);
      FUN_0ca66058(uStack_1dc,0);
      FUN_0ca45308(auStack_1fc);
      FUN_0ca45784(auStack_218);
      FUN_0ca420b8(auStack_22c);
    }
    if (0 < iStack_248) {
      FUN_0ca2661c();
    }
    return iVar1;
  }
  iVar1 = -1;
  if ((uStack_1e4 < uStack_1e0) || (uStack_1e4 < uStack_144)) {
LAB_0c1c73cc:
    FUN_0c1c6c08(*param_2);
LAB_0c1c73d2:
    FUN_0ca45308(auStack_1fc);
  }
  else {
    iVar1 = FUN_0ca41fbc(auStack_22c,0);
    if (iVar1 < 0) {
      uVar5 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbc1b6c,1,0x1a,uVar5);
      return iVar1;
    }
    iVar1 = FUN_0ca457f4(auStack_218,0);
    if (0 < iVar1) {
      uVar5 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbc1b88,1,0x20,uVar5);
      goto LAB_0c1c7376;
    }
    iVar1 = FUN_0ca452c0(auStack_1fc,0);
    if (iVar1 < 1) {
      iVar1 = FUN_0ca45480(&uStack_1dc,0,0xc1c6d45,&iStack_248);
      if (iVar1 < 1) {
        if (iVar1 != 0) {
          return iVar1;
        }
        goto LAB_0c1c72c2;
      }
      goto LAB_0c1c73d2;
    }
    uVar5 = FUN_0ca47eb0(2);
    FUN_0ca47704(0x2cbc1bac,1,0x1f,uVar5);
  }
  FUN_0ca45784(auStack_218);
LAB_0c1c7376:
  FUN_0ca420b8(auStack_22c);
  return -iVar1;
}


