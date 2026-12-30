// FUN_0c536e38 @ 0xc536e38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c536e38(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r4;
  int *unaff_r6;
  undefined4 *unaff_r7;
  char *unaff_r8;
  undefined4 uVar6;
  
  Keyboard();
  func_0x0c4c8e78();
  func_0x0c4c8960(*(undefined4 *)(*unaff_r6 + 8),1);
  uRam201199a0 = func_0x0c4c81e0(*(undefined4 *)*unaff_r6,0);
  func_0x0c4c9188(uRam201199a0,9,0);
  func_0x0c4c8628(uRam201199a0,0x150,0x1e0);
  func_0x0c4c7c08(uRam201199a0,0);
  func_0x0c4c83f8(uRam201199a0,0);
  func_0x0c4c8770(uRam201199a0,0);
  func_0x0c4c8960(uRam201199a0,0x40000);
  func_0x0c4c84c8(uRam201199a0,0);
  func_0x0c4c8960(uRam201199a0,1);
  func_0x0c4c84c8(*(undefined4 *)*unaff_r6,0);
  func_0x0c4c91b0(*(undefined4 *)*unaff_r6,0x10);
  iVar2 = FUN_0c9a131c(*unaff_r4);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f2cc);
  }
  else {
    uRam20119aa8 = FUN_0c988474();
    func_0x0c4c8628(uRam20119aa8,0x92,0x46);
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x22;
    *(undefined2 *)(unaff_r7 + 6) = 0x2222;
    func_0x0c4c8cb8(uRam20119aa8,unaff_r7[6],0);
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0x22;
    *(undefined2 *)(unaff_r7 + 5) = 0x2222;
    func_0x0c4c8cb8(uRam20119aa8,unaff_r7[5],0x20);
    FUN_0c9884ec(uRam20119aa8,0x2cbcc96c);
    func_0x0c4c8960(uRam20119aa8,0x40000);
    func_0x0c4c8960(uRam20119aa8,1);
    func_0x0c4c83f0(uRam20119aa8,&UNK_0c5f64f5,7,0);
    iVar2 = *(int *)(iVar2 + 0x24);
    if (*unaff_r8 == '\0') {
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x92) != '\0')) {
        func_0x0c4c91b0(uRam20119aa8,1);
        iVar3 = FUN_0c9d5f28(1);
        iVar4 = FUN_0c9d5f28(0);
        iVar3 = iVar3 + iVar4;
        iVar4 = FUN_0c53e5c8();
        if (iVar4 != 0) {
          iVar3 = iVar3 + -1;
        }
        iVar4 = FUN_0c53e598(iVar2 + 8);
        if (((iVar4 == 0) && (iVar3 == 1)) || (*(char *)(iVar2 + 0x88) == '\x02')) {
          func_0x0c4c7c08(uRam20119aa8,0x5f,0x196);
        }
        else {
          func_0x0c4c7c08(uRam20119aa8,0xab,0x196);
        }
      }
    }
    else {
      func_0x0c4c7c08(uRam20119aa8,0x5f,0x196);
      if (iRam20119aa4 != 0) {
        func_0x0c4c8960(iRam20119aa4,1);
      }
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x92) != '\0')) {
        func_0x0c4c91b0(uRam20119aa8,1);
      }
    }
  }
  iVar2 = FUN_0c9a131c(*unaff_r4);
  if (iVar2 == 0) {
LAB_0c5372e2:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f2a4);
  }
  else {
    iRam20119aa4 = FUN_0c988474();
    func_0x0c4c8628(iRam20119aa4,0x92,0x46);
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x22;
    *(undefined2 *)(unaff_r7 + 4) = 0x2222;
    func_0x0c4c8cb8(iRam20119aa4,unaff_r7[4],0);
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0x22;
    *(undefined2 *)(unaff_r7 + 3) = 0x2222;
    func_0x0c4c8cb8(iRam20119aa4,unaff_r7[3],0x20);
    FUN_0c9884ec(iRam20119aa4,0x2cbcc994);
    func_0x0c4c8960(iRam20119aa4,2);
    func_0x0c4c8960(iRam20119aa4,0x4000);
    func_0x0c4c83f0(iRam20119aa4,&UNK_0c5f5a89,7,0);
    iVar2 = *(int *)(iVar2 + 0x24);
    if (iVar2 == 0) goto LAB_0c5372e2;
    func_0x0c4c7c08(iRam20119aa4,0x13,0x196);
    iVar3 = FUN_0c9d5f28(1);
    iVar4 = FUN_0c9d5f28(0);
    iVar3 = iVar3 + iVar4;
    iVar4 = FUN_0c53e5c8();
    if (iVar4 != 0) {
      iVar3 = iVar3 + -1;
    }
    iVar4 = FUN_0c53e598(iVar2 + 8);
    if (((iVar4 == 0) && (iVar3 == 1)) || (*(char *)(iVar2 + 0x88) == '\x02')) {
      func_0x0c4c8960(iRam20119aa4,1);
    }
    else {
      func_0x0c4c91b0(iRam20119aa4,1);
      if (*(char *)(iVar2 + 0x92) != '\0') {
        func_0x0c4c7c08(iRam20119aa4,0x13,0x196);
        cVar1 = *unaff_r8;
        goto joined_r0x0c5370fe;
      }
      func_0x0c4c7c08(iRam20119aa4,0x5f,0x196);
    }
  }
  cVar1 = *unaff_r8;
joined_r0x0c5370fe:
  if (((cVar1 == '\0') || (func_0x0c4c8960(iRam20119aa4,1), *unaff_r8 == '\0')) && (*unaff_r4 != 0))
  {
    FUN_0c9a131c();
  }
  uVar5 = func_0x0c4c81e0();
  chartDataSetsParse();
  func_0x0c4c83f8(uVar5,0);
  func_0x0c4c8900(uVar5,0);
  func_0x0c4c8628(uVar5,0x20000064);
  uVar6 = *unaff_r7;
  func_0x0c4c8930(uVar6);
  unaff_r7[0x14] = 0x80000000;
  unaff_r7[0x16] = 200;
  unaff_r7[0x17] = 0xffffff24;
  unaff_r7[0xb] = 0x1c02a299;
  unaff_r7[10] = uVar5;
  unaff_r7[0x13] = 0;
  unaff_r7[0x15] = 0;
  unaff_r7[0xf] = &UNK_0c5f5b25;
  func_0x0c4c7ce0(uVar6);
  func_0x0c4c83f0(*unaff_r4,&UNK_0c5f62e1,0,0);
  uRam20119a7c = FUN_0c981450(0x20001,&UNK_0c5f81b9,0,0);
  func_0x0c4c7ed0(&UNK_0c5f621d,300);
  func_0x0c4c8558(unaff_r7[1]);
  FUN_0c130d20(6,_FUN_0c53729c,0x2cbcc7b4,0x2cd2f338);
  return;
}


