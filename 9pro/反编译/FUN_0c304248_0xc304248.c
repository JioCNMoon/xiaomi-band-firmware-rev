//  @ 0xc304248  (thumb)

int FUN_0c304248(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  bool bVar9;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar4 = *(int *)(param_1 + 0x14);
  if ((iVar4 == 0) && (iVar4 = *(int *)(param_1 + 0x10), iVar4 != 0)) goto LAB_0c30426a;
  uVar3 = 0x4f3;
  while( true ) {
    func_0x0c064b8a(0x2c6f0d92,uVar3,0);
LAB_0c30426a:
    piVar6 = *(int **)(iVar4 + 0x1c);
    if ((piVar6 != (int *)0x0) && (iVar4 = *piVar6, iVar4 != 0)) break;
    uVar3 = 0x4fc;
  }
  piVar8 = piVar6 + 2;
  iVar4 = func_0x0c069e40(piVar8);
  if (iVar4 < 0) {
    return iVar4;
  }
  do {
    pcVar7 = param_2;
    param_2 = pcVar7 + 1;
  } while (*pcVar7 == '/');
  iVar1 = FUN_0c303e64(piVar6,pcVar7,&iStack_30,0);
  iVar4 = iStack_30;
  if (iVar1 < 0) {
    if ((iVar1 != -2) || ((param_3 & 4) == 0)) goto LAB_0c30433a;
    iVar4 = func_0x0c066682(pcVar7,0x2f);
    if (iVar4 == 0) {
      iVar4 = *piVar6;
      aiStack_2c[0] = iVar4;
      iVar1 = func_0x0c069e40(iVar4);
      if (iVar1 < 0) goto LAB_0c30433a;
      *(char *)(iVar4 + 0x19) = *(char *)(iVar4 + 0x19) + '\x01';
    }
    else {
      if (*(char *)(iVar4 + 1) == '\0') {
        iVar1 = -0x15;
        goto LAB_0c30433a;
      }
      iVar1 = FUN_0c303fa8(piVar6,pcVar7,iVar4 - (int)pcVar7,aiStack_2c,0);
      if (iVar1 < 0) goto LAB_0c30433a;
      pcVar7 = (char *)(iVar4 + 1);
    }
    iVar4 = aiStack_2c[0];
    uVar3 = func_0x0c434888(pcVar7);
    iVar1 = FUN_0c303cfc(iVar4,pcVar7,uVar3);
    if (iVar1 == -2) {
      iVar2 = func_0x0c071170(0x24);
      if (iVar2 == 0) {
        iVar1 = -0xc;
      }
      else {
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined2 *)(iVar2 + 0x18) = 0x101;
        *(undefined1 *)(iVar2 + 0x1a) = 0;
        func_0x0c481b70();
        func_0x0c069e40(iVar2);
        iVar1 = FUN_0c2fec72(iVar4,iVar2);
        if (-1 < iVar1) {
          uVar5 = *(byte *)(iVar4 + 0x19) - 1;
          *(char *)(iVar4 + 0x19) = (char)uVar5;
          func_0x0c069ed4(iVar4);
          iStack_30 = iVar2;
          goto LAB_0c3043b0;
        }
        func_0x0c481b5c(iVar2);
        func_0x0c070790(iVar2);
      }
    }
    else if (-1 < iVar1) {
      iVar1 = -0x11;
    }
    *(char *)(iVar4 + 0x19) = *(char *)(iVar4 + 0x19) + -1;
    func_0x0c069ed4(iVar4);
  }
  else {
    if ((param_3 & 0xc) == 0xc) {
      iVar1 = -0x11;
    }
    else {
      uVar5 = param_3 & 0x22;
      if (((uVar5 != 0x22) || (uVar5 = *(uint *)(iStack_30 + 0x1c), uVar5 == 0)) ||
         (iVar1 = FUN_0c2fead8(iStack_30,0), -1 < iVar1)) {
LAB_0c3043b0:
        bVar9 = (param_3 & 0x12) != 0x12;
        if (bVar9) {
          uVar5 = 0;
        }
        *(int *)(param_1 + 0x14) = iStack_30;
        if (!bVar9) {
          uVar5 = *(uint *)(iStack_30 + 0x1c);
        }
        *(uint *)(param_1 + 8) = uVar5;
        *(undefined4 *)(param_1 + 0xc) = 0;
        func_0x0c069ed4();
        func_0x0c069ed4(piVar8);
        return 0;
      }
    }
    FUN_0c3009f8(iVar4);
  }
LAB_0c30433a:
  func_0x0c069ed4(piVar8);
  return iVar1;
}


