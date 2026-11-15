//  @ 0xc304278  (thumb)

int FUN_0c304278(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  char *unaff_r6;
  char *pcVar7;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  int *piVar8;
  bool bVar9;
  
  while( true ) {
    func_0x0c064b8a(0x2c6f0d92,param_2,param_3);
    piVar5 = *(int **)(param_4 + 0x1c);
    if ((piVar5 != (int *)0x0) && (param_4 = *piVar5, param_4 != 0)) break;
    param_3 = 0;
    param_2 = 0x4fc;
  }
  piVar8 = piVar5 + 2;
  iVar1 = func_0x0c069e40(piVar8);
  if (iVar1 < 0) {
    return iVar1;
  }
  do {
    pcVar7 = unaff_r6;
    unaff_r6 = pcVar7 + 1;
  } while (*pcVar7 == '/');
  iVar1 = FUN_0c303e64(piVar5,pcVar7);
  if (iVar1 < 0) {
    if ((iVar1 != -2) || ((unaff_r8 & 4) == 0)) goto LAB_0c30433a;
    iVar6 = func_0x0c066682(pcVar7,0x2f);
    if (iVar6 == 0) {
      iVar6 = *piVar5;
      unaff_r7[1] = iVar6;
      iVar1 = func_0x0c069e40(iVar6);
      if (iVar1 < 0) goto LAB_0c30433a;
      *(char *)(iVar6 + 0x19) = *(char *)(iVar6 + 0x19) + '\x01';
    }
    else {
      if (*(char *)(iVar6 + 1) == '\0') {
        iVar1 = -0x15;
        goto LAB_0c30433a;
      }
      iVar1 = FUN_0c303fa8(piVar5,pcVar7,iVar6 - (int)pcVar7,unaff_r7 + 1);
      if (iVar1 < 0) goto LAB_0c30433a;
      pcVar7 = (char *)(iVar6 + 1);
    }
    iVar6 = unaff_r7[1];
    uVar2 = func_0x0c434888(pcVar7);
    iVar1 = FUN_0c303cfc(iVar6,pcVar7,uVar2);
    if (iVar1 == -2) {
      iVar3 = func_0x0c071170(0x24);
      if (iVar3 == 0) {
        iVar1 = -0xc;
      }
      else {
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined2 *)(iVar3 + 0x18) = 0x101;
        *(undefined1 *)(iVar3 + 0x1a) = 0;
        func_0x0c481b70();
        func_0x0c069e40(iVar3);
        iVar1 = FUN_0c2fec72(iVar6,iVar3);
        if (-1 < iVar1) {
          uVar4 = *(byte *)(iVar6 + 0x19) - 1;
          *(char *)(iVar6 + 0x19) = (char)uVar4;
          func_0x0c069ed4(iVar6);
          *unaff_r7 = iVar3;
          goto LAB_0c3043b0;
        }
        func_0x0c481b5c(iVar3);
        func_0x0c070790(iVar3);
      }
    }
    else if (-1 < iVar1) {
      iVar1 = -0x11;
    }
    *(char *)(iVar6 + 0x19) = *(char *)(iVar6 + 0x19) + -1;
    func_0x0c069ed4(iVar6);
  }
  else {
    iVar6 = *unaff_r7;
    if ((unaff_r8 & 0xc) == 0xc) {
      iVar1 = -0x11;
    }
    else {
      uVar4 = unaff_r8 & 0x22;
      if (((uVar4 != 0x22) || (uVar4 = *(uint *)(iVar6 + 0x1c), uVar4 == 0)) ||
         (iVar1 = FUN_0c2fead8(iVar6,0), -1 < iVar1)) {
LAB_0c3043b0:
        bVar9 = (unaff_r8 & 0x12) != 0x12;
        if (bVar9) {
          uVar4 = 0;
        }
        iVar1 = *unaff_r7;
        *(int *)(unaff_r10 + 0x14) = iVar1;
        if (!bVar9) {
          uVar4 = *(uint *)(iVar1 + 0x1c);
        }
        *(uint *)(unaff_r10 + 8) = uVar4;
        *(undefined4 *)(unaff_r10 + 0xc) = 0;
        func_0x0c069ed4();
        func_0x0c069ed4(piVar8);
        return 0;
      }
    }
    FUN_0c3009f8(iVar6);
  }
LAB_0c30433a:
  func_0x0c069ed4(piVar8);
  return iVar1;
}


