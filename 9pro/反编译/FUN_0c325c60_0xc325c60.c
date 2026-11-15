//  @ 0xc325c60  (thumb)

void FUN_0c325c60(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined2 *puVar9;
  byte bVar10;
  int iStack_28;
  byte bStack_22;
  
  if ((uRam200d52d4 & 0xc00) == 0) goto LAB_0c325db2;
  switch(param_3) {
  case 200:
    iVar5 = FUN_0c321c04(param_1,param_2,&iStack_28);
    iVar4 = iStack_28;
    if (iVar5 != 0) {
      uVar7 = func_0x0c46a1c4(*(undefined4 *)(iStack_28 + 0x10));
      *(short *)(iVar5 + 6) = *(short *)(param_4 + 8) + -3;
      FUN_0c31ef6c(iVar4,iVar5,2);
      if ((uVar7 == 0) || (*(ushort *)(iVar5 + 6) < uVar7)) {
        FUN_0c31eef0(iStack_28);
      }
    }
    if (*(char *)(param_4 + 0xf) == '\x01') {
      func_0x0c4267c0(&UNK_0c3a9091,param_1,0,0xffff);
    }
    break;
  case 0xc9:
    iVar5 = FUN_0c321c04(param_1,param_2,&iStack_28);
    iVar4 = iStack_28;
    if (iVar5 != 0) {
      iVar6 = func_0x0c46a1c4(*(undefined4 *)(iStack_28 + 0x10));
      *(short *)(iVar5 + 6) = *(short *)(param_4 + 8) + -3;
      iVar5 = func_0x0c46a1c4(*(undefined4 *)(iVar4 + 0x10));
      if (iVar6 != iVar5) {
        FUN_0c31eef0(iVar4,iVar5);
      }
    }
    break;
  case 0xca:
    iVar4 = FUN_0c321c04(param_1,param_2,&iStack_28);
    if (iVar4 != 0) {
      FUN_0c3211ec(iStack_28,iVar4);
      func_0x0c30ea04(iStack_28 + 0x10,iVar4);
      FUN_0c31ef6c(iStack_28,iVar4,0);
      iVar5 = iStack_28;
      if (*(int *)(iStack_28 + 0x10) == 0) {
        func_0x0c30ea04(0x200d5300,iStack_28);
        func_0x0c070790(iStack_28 + -4);
      }
      else {
        uVar7 = func_0x0c46a1c4();
        if (((uVar7 != 0) && (*(ushort *)(iVar4 + 6) != 0)) && (*(ushort *)(iVar4 + 6) < uVar7)) {
          FUN_0c31eef0(iVar5,uVar7);
        }
      }
      func_0x0c070790(iVar4 + -4);
    }
    if (*(char *)(param_4 + 0xf) == '\0') {
      func_0x0c32a5fc(&UNK_0c3a9091,param_1,0,0xffff);
    }
    break;
  case 0xcb:
    uVar2 = (undefined2)param_1;
    if (*(char *)(param_4 + 0xe) < '\0') {
      func_0x0c4349f0(&iStack_28,param_4);
      if ((int)((uint)bStack_22 << 0x1f) < 0) {
        iVar4 = func_0x0c315f84(&iStack_28);
        if (((iVar4 == 0) || (-1 < (int)((uint)*(byte *)(iVar4 + 0x4e) << 0x1d))) ||
           ((int)((uint)*(byte *)(iVar4 + 0x3e) << 0x1f) < 0)) goto LAB_0c325e48;
        piVar8 = (int *)(iVar4 + 0x38);
        func_0x0c4349f0(&iStack_28,piVar8);
      }
      else {
        piVar8 = &iStack_28;
      }
      iVar4 = func_0x0c312630(0x200d5150,0,6,piVar8);
      if (iVar4 == 0) goto LAB_0c325e48;
      iVar4 = func_0x0c329990(param_4);
      if (iVar4 != 0) goto LAB_0c325cac;
    }
    else {
      iVar4 = FUN_0c3247e4(param_4);
      if (iVar4 == 0) {
LAB_0c325e48:
        func_0x0c32a828(param_2);
        break;
      }
      *(undefined2 *)(iVar4 + 0xe) = uVar2;
LAB_0c325cac:
      func_0x0c4349f0(param_4,iVar4,8);
    }
    iVar4 = iRam200d5300;
    iStack_28 = CONCAT22(iStack_28._2_2_,uVar2);
    if ((*(char *)(param_4 + 0xe) == '\x01') && (iRam200d5300 != 0)) {
      puVar9 = *(undefined2 **)(iRam200d5300 + 0x10);
      iVar5 = func_0x0c31690c(iRam200d5300,param_4);
      if ((iVar5 == 0) ||
         ((-1 < (int)((uint)*(byte *)(iVar4 + 0xc) << 0x1e) ||
          (*(char *)(param_4 + 0xe) != *(char *)(puVar9 + 1))))) goto LAB_0c325d24;
    }
    else {
LAB_0c325d24:
      iVar4 = 0;
      puVar9 = (undefined2 *)0x0;
    }
    iVar5 = func_0x0c4717e8(iRam200d5300,8,2,&iStack_28);
    if (iVar4 == 0) {
      if (*(char *)(param_4 + 0xe) == '\x01') {
        if (iVar5 == 0) {
LAB_0c325e2c:
          iVar5 = FUN_0c32124c(param_4,param_1,0);
          goto LAB_0c325e38;
        }
        if (puVar9 != (undefined2 *)0x0) {
          bVar3 = false;
          goto LAB_0c325de4;
        }
        bVar10 = *(byte *)(iVar5 + 0xc) & 1;
      }
      else {
        if (iVar5 == 0) goto LAB_0c325e2c;
LAB_0c325e38:
        if (puVar9 != (undefined2 *)0x0) {
          bVar3 = false;
          goto LAB_0c325de0;
        }
        bVar10 = 0;
      }
      uVar1 = *(undefined1 *)(param_4 + 0xe);
      puVar9 = (undefined2 *)func_0x0c30e954(8);
      if (bVar10 != 0) {
        puVar9[2] = puVar9[2] | 1;
      }
      *(undefined1 *)(puVar9 + 1) = uVar1;
      func_0x0c30e976(iVar5 + 0x10,puVar9);
      bVar3 = false;
LAB_0c325da8:
      *puVar9 = (short)param_2;
      if (!bVar3) break;
    }
    else {
      func_0x0c30e9ca(0x200d5300);
      if (*(char *)((int)puVar9 + 3) != '\x03') {
        if (iVar5 == 0) {
          *(undefined2 *)(iVar4 + 8) = uVar2;
          *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) & 0xfd;
          func_0x0c30e976(0x200d5300,iVar4);
          bVar3 = true;
        }
        else {
          *(byte *)(iVar5 + 0xc) = *(byte *)(iVar4 + 0xc) & 1 | *(byte *)(iVar5 + 0xc);
          func_0x0c30e9ca(iVar4 + 0x10);
          func_0x0c070790(iVar4 + -4);
          bVar3 = true;
LAB_0c325de0:
          if (iVar4 != iVar5) {
LAB_0c325de4:
            func_0x0c30e976(iVar5 + 0x10,puVar9);
          }
        }
        goto LAB_0c325da8;
      }
      func_0x0c32a828(param_2);
      func_0x0c070790(puVar9 + -2);
      func_0x0c070790(iVar4 + -4);
    }
    FUN_0c325b88();
  }
LAB_0c325db2:
  func_0x0c070790(param_4);
  return;
}


