// FUN_0c61c650 @ 0xc61c650  (thumb)

int FUN_0c61c650(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r8;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  undefined4 in_stack_00000024;
  int in_stack_0000003c;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_58 [4];
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_1 + 0x30);
  FUN_0c618728();
  FUN_0c61bab4(param_1,auStack_40,0);
  cVar11 = SBORROW4(*(int *)(param_1 + 0x10),0x113);
  if (*(int *)(param_1 + 0x10) != 0x113) {
    iVar1 = FUN_0c619dec(param_1);
    if (cVar11 == '\0') {
      *(int *)(param_1 + iVar1) = param_1;
      uVar5 = (uint)bRam00000034;
      do {
        uVar5 = uVar5 - 1;
        if (uVar5 == 0xffffffff) {
          return 0;
        }
        iVar7 = **(int **)(iRam0000000a + 0x44) + (iRam0000002a + uVar5) * 0x18;
      } while (*(char *)(iVar7 + 9) == '\x03');
      return *(byte *)(iVar7 + 10) + 1;
    }
    *(int *)(unaff_r8 + 0x10) = iVar7;
    *(int *)(unaff_r8 + 4) = iVar7;
    FUN_0c6186d0(param_1,&stack0xfffffff0);
    FUN_0c619b74(&stack0xfffffff0,&iStack_48,auStack_58);
    *(undefined1 *)(iStack_48 + 7) = 1;
    FUN_0c60db1c(&iStack_48,0x51,iVar7,iVar7);
    piVar3 = (int *)FUN_0c619e10(&iStack_48);
    *(undefined2 *)(piVar3 + 1) = 1;
    *(char *)((int)piVar3 + 6) = (char)iVar7;
    *piVar3 = in_stack_0000003c;
    if (((int)((uint)*(byte *)(iStack_48 + 5) << 0x1a) < 0) &&
       ((*(byte *)(in_stack_0000003c + 5) & 0x18) != 0)) {
      FUN_0c616200(in_stack_00000024);
    }
    FUN_0c618728(&stack0xfffffff0);
    do {
      if (param_5 - 0x104U < 0x1e) {
        if ((int)((0x20020007U >> (param_5 - 0x104U & 0xff)) << 0x1f) < 0) goto LAB_0c61ca6a;
        if (param_5 == 0x112) {
          FUN_0c61a524(&stack0xfffffff0);
LAB_0c61ca6a:
          if (param_5 != 0x121) {
            uStack_78 = FUN_0c619dec(&stack0xfffffff0);
            iVar7 = iRam00000012;
            uStack_74 = 1;
            uStack_80 = 0x20020007;
            iStack_84 = param_1;
            iStack_7c = param_2;
            iRam00000022 = FUN_0c6189a4(2,0x280,0);
            iVar1 = 0x10;
            iRam00000066 = 0x28;
            *(undefined1 *)(iRam00000022 + 8) = 0;
            do {
              iVar9 = iRam00000022 + iVar1;
              iVar1 = iVar1 + 0x10;
              *(undefined1 *)(iVar9 + 8) = 0;
            } while (iVar1 != 0x280);
            iRam0000001e = iRam00000022 + (iRam00000066 + 0xffffffb) * 0x10;
            iRam0000000e = iRam00000022;
            iRam00000036 = iRam00000022;
            uRam00000056 = 0x20000;
            uRam0000003e = 0;
            uRam00000042 = 0;
            uRam00000046 = 0;
            *(undefined1 *)(iRam00000022 + 8) = 0;
            iRam0000003a = iRam0000000e + 0x150;
            uRam00000016 = 0x36;
            iRam0000000e = iRam0000000e + 0x10;
            uVar8 = FUN_0c61dbe0(2);
            *(undefined1 *)(iVar7 + 0x30) = 0x45;
            *(undefined4 *)(iVar7 + 0x28) = uVar8;
            FUN_0c61e1d8(2,uVar8,2,0);
            auStack_98[0] = 2;
            uStack_90 = 0x48;
            FUN_0c61e548(2,uVar8,1,0,auStack_98);
            auStack_98[0] = FUN_0c61dbe0(2);
            uStack_90 = 0x45;
            FUN_0c61e548(2,uVar8,2,0,auStack_98);
            FUN_0c61d41c(2);
            FUN_0c61e7cc(2);
            iVar1 = FUN_0c616cd0(2);
            *(undefined1 *)(iVar7 + 0x40) = 0;
            *(undefined1 *)(iVar7 + 0x51) = 1;
            return iVar1;
          }
          FUN_0c61a420();
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
          return param_2;
        }
      }
      FUN_0c61a524(&stack0xfffffff0);
    } while( true );
  }
  FUN_0c618728();
  uVar8 = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0x10) == 0x102) {
    FUN_0c618728(param_1);
    iVar9 = FUN_0c61d670(*(undefined4 *)(param_1 + 0x34),0x2cb2d668,5);
    iVar1 = -1;
    goto LAB_0c61c7f4;
  }
  if ((*(int *)(param_1 + 0x10) == 0x10a) && (iVar1 = FUN_0c61875c(param_1), iVar1 == 0x124)) {
    iVar1 = *(int *)(param_1 + 0x30);
    iVar10 = *(int *)(*(int *)(param_1 + 0x44) + 0x1c);
    iVar6 = *(int *)(iVar1 + 0x2c);
    iVar9 = *(int *)(param_1 + 0x28);
    if (iVar6 < iVar10) {
      piVar3 = (int *)(*(int *)(*(int *)(param_1 + 0x44) + 0x18) + iVar6 * 0x10);
      do {
        if (iVar9 == *piVar3) {
          uVar5 = (uint)*(byte *)(iVar1 + 0x32);
          goto LAB_0c61c778;
        }
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 4;
      } while (iVar10 != iVar6);
    }
    iVar1 = -1;
    goto LAB_0c61c7be;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  goto LAB_0c61c696;
  while (iVar9 = **(int **)(*(int *)(iVar1 + 8) + 0x44) + (*(int *)(iVar1 + 0x28) + uVar5) * 0x18,
        *(char *)(iVar9 + 9) == '\x03') {
LAB_0c61c778:
    uVar5 = uVar5 - 1;
    if (uVar5 == 0xffffffff) {
      uVar5 = 0;
      goto LAB_0c61c782;
    }
  }
  uVar5 = *(byte *)(iVar9 + 10) + 1;
LAB_0c61c782:
  uVar4 = (uint)*(byte *)(piVar3 + 3);
  do {
    uVar4 = uVar4 - 1;
    if (uVar4 == 0xffffffff) {
      uVar4 = 0;
      goto LAB_0c61c7b0;
    }
    iVar9 = **(int **)(*(int *)(iVar1 + 8) + 0x44) + (*(int *)(iVar1 + 0x28) + uVar4) * 0x18;
  } while (*(char *)(iVar9 + 9) == '\x03');
  uVar4 = *(byte *)(iVar9 + 10) + 1;
LAB_0c61c7b0:
  if (uVar5 <= uVar4) {
    iVar9 = 0;
    iVar1 = piVar3[1];
LAB_0c61c7be:
    FUN_0c618728(param_1);
    FUN_0c618728(param_1);
LAB_0c61c7f4:
    FUN_0c60fc00(*(undefined4 *)(param_1 + 0x30),auStack_40);
    uStack_44 = *(undefined1 *)(iVar7 + 0x32);
    uStack_42 = 0;
    uStack_43 = 0;
    iVar6 = *(int *)(*(int *)(iVar7 + 8) + 0x44);
    uVar5 = *(uint *)(iVar7 + 0xc);
    iStack_48 = *(int *)(iVar6 + 0x10);
    uStack_4c = *(undefined4 *)(iVar6 + 0x1c);
    if ((uVar5 != 0) && (uVar5 = (uint)*(byte *)(uVar5 + 0xf), uVar5 != 0)) {
      uVar5 = 1;
    }
    uStack_41 = (undefined1)uVar5;
    uStack_50 = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 **)(iVar7 + 0xc) = &uStack_50;
    if (iVar9 == 0) {
      FUN_0c60d9a0(iVar7,uStack_30,iVar1);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x44);
      iStack_54 = *(int *)(iVar10 + 0x10);
      iVar1 = FUN_0c618770(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar10 + 0xc),iStack_54,
                           iVar10 + 0x14);
      *(int *)(iVar10 + 0xc) = iVar1;
      iVar6 = iStack_54 * 0x10;
      *(int *)(iVar1 + iVar6) = iVar9;
      *(undefined4 *)(*(int *)(iVar10 + 0xc) + iVar6 + 8) = uVar8;
      *(undefined1 *)(*(int *)(iVar10 + 0xc) + iVar6 + 0xc) =
           *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x32);
      *(undefined1 *)(*(int *)(iVar10 + 0xc) + iVar6 + 0xd) = 0;
      *(undefined4 *)(*(int *)(iVar10 + 0xc) + iVar6 + 4) = uStack_30;
      *(int *)(iVar10 + 0x10) = iStack_54 + 1;
    }
    while (iVar1 = *(int *)(param_1 + 0x10), iVar1 == 0x3b) {
      FUN_0c618728(param_1);
    }
    if (iVar1 < 0x107) {
      if (0x103 < iVar1) {
LAB_0c61c8c8:
        iVar7 = FUN_0c61a21c(iVar7);
        return iVar7;
      }
    }
    else if (iVar1 == 0x121) goto LAB_0c61c8c8;
    uVar8 = FUN_0c60d7b0(iVar7);
    goto LAB_0c61c6d6;
  }
LAB_0c61c696:
  FUN_0c60f948(iVar1,auStack_40);
  uStack_44 = *(undefined1 *)(iVar7 + 0x32);
  uStack_42 = 0;
  uStack_43 = 0;
  iVar1 = *(int *)(*(int *)(iVar7 + 8) + 0x44);
  uVar5 = *(uint *)(iVar7 + 0xc);
  iStack_48 = *(int *)(iVar1 + 0x10);
  uStack_4c = *(undefined4 *)(iVar1 + 0x1c);
  if ((uVar5 != 0) && (uVar5 = (uint)*(byte *)(uVar5 + 0xf), uVar5 != 0)) {
    uVar5 = 1;
  }
  uStack_41 = (undefined1)uVar5;
  uStack_50 = *(undefined4 *)(iVar7 + 0xc);
  *(undefined4 **)(iVar7 + 0xc) = &uStack_50;
  uVar8 = uStack_2c;
LAB_0c61c6d6:
  do {
    uVar5 = *(int *)(param_1 + 0x10) - 0x104;
    if (uVar5 < 0x1e) {
      if ((int)((0x20020007U >> (uVar5 & 0xff)) << 0x1f) < 0) goto LAB_0c61c6e8;
      if (*(int *)(param_1 + 0x10) == 0x112) {
        FUN_0c61a524(param_1);
LAB_0c61c6e8:
        FUN_0c61a21c(iVar7);
        if (*(int *)(param_1 + 0x10) - 0x104U < 2) {
          uVar2 = FUN_0c60d7b0(iVar7);
          FUN_0c60d74c(iVar7,param_2,uVar2);
        }
        iVar7 = FUN_0c60d9ac(iVar7,uVar8);
        return iVar7;
      }
    }
    FUN_0c61a524(param_1);
  } while( true );
}


