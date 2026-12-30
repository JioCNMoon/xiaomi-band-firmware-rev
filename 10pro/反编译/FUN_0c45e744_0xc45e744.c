// FUN_0c45e744 @ 0xc45e744  (thumb)

int FUN_0c45e744(undefined4 param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined *puVar4;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar5;
  char *unaff_r8;
  ushort *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  uVar2 = (ushort)unaff_r6;
  *unaff_r9 = uVar2;
  FUN_0c130d20(param_1,0x2cb9b844,0x2cb9b838,0x2cd20e38);
  if (*unaff_r9 == unaff_r6) {
    cVar1 = *unaff_r8;
  }
  else {
    *unaff_r8 = '\x01';
    *unaff_r9 = uVar2;
    FUN_0c130d20(6,0x2cb9b87c,0x2cb9b838,0x2cd20e38);
    cVar1 = *unaff_r8;
  }
  if (cVar1 != '\0') {
    *unaff_r8 = '\0';
    uRam200d0ff8 = uVar2;
  }
  if (*unaff_r5 != 0) {
    if (unaff_r4 == 0) {
      unaff_r4 = func_0x0c4c8138();
      if (unaff_r4 == 0) {
        FUN_0c130d20(3,0x2cb9b8b8,0x2cb8629c,0x2cd20e2c);
        goto LAB_0c45e824;
      }
      func_0x0c4c8628(unaff_r4,unaff_r5[8],unaff_r5[9]);
      func_0x0c4c9188(unaff_r4,(char)unaff_r5[10],unaff_r5[0xb],unaff_r5[0xc]);
      *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
      func_0x0c4c82e0(unaff_r4,*(undefined4 *)(unaff_r7 + 0xc),0x20000);
      func_0x0c4c8a98(unaff_r4,10,0x20000);
      func_0x0c4c92f8(unaff_r4,0x19,0);
      *(undefined2 *)(unaff_r7 + 8) = 0xffff;
      *(undefined1 *)(unaff_r7 + 10) = 0xff;
      func_0x0c4c82e0(unaff_r4,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c8a98(unaff_r4,10,0);
      func_0x0c4c7ef0(unaff_r4,0);
    }
    func_0x0c4c8618(unaff_r4,0x10e);
    func_0x0c4c9428(0,0x43b40000,unaff_r4);
    func_0x0c4c8028(unaff_r4,unaff_r5[0xd],unaff_r5[0xe]);
    func_0x0c4c91b0(unaff_r4,2);
    func_0x0c4c7ef8(unaff_r4,0,0x30000);
    if (unaff_r10 == 0) {
      if (*(int *)(unaff_r7 + 4) == 0) {
        func_0x0c4c7ef0(unaff_r4);
        if (unaff_r5[0x27] != 0) {
          iVar3 = FUN_0c45b168();
          if (iVar3 == 0) {
            func_0x0c4c88c8(unaff_r4,&UNK_0c51dc59);
          }
          else {
            func_0x0c4c88c8(unaff_r4,&UNK_0c51e11d);
          }
          unaff_r5[0x27] = 0;
        }
      }
      else {
        uVar5 = (uint)(byte)uRam200d0ff8;
        if (unaff_r5[0x27] != 0) {
          iVar3 = FUN_0c45b168();
          if (iVar3 == 0) {
            func_0x0c4c88c8(unaff_r4,&UNK_0c51dc59);
          }
          else {
            func_0x0c4c88c8(unaff_r4,&UNK_0c51e11d);
          }
          unaff_r5[0x27] = 0;
        }
        func_0x0c4c8930(unaff_r5 + 0x11);
        unaff_r5[0x11] = unaff_r4;
        iVar3 = FUN_0c45b168();
        unaff_r5[0x1b] = -0x80000000;
        puVar4 = &UNK_0c51dc59;
        if (iVar3 != 0) {
          puVar4 = &UNK_0c51e11d;
        }
        unaff_r5[0x12] = (int)puVar4;
        unaff_r5[0x1c] = 100;
        unaff_r5[0x1d] = unaff_r5[0x10] * 1000;
        unaff_r5[0x1a] = uVar5;
        func_0x0c4c7ce0(unaff_r5 + 0x11);
        unaff_r5[0x27] = 1;
      }
    }
    else if (unaff_r5[0x27] == 0) {
      func_0x0c4c7ef0(unaff_r4);
    }
    else {
      iVar3 = FUN_0c45b168();
      if (iVar3 == 0) {
        func_0x0c4c88c8(unaff_r4,&UNK_0c51dc59);
      }
      else {
        func_0x0c4c88c8(unaff_r4,&UNK_0c51e11d);
      }
      unaff_r5[0x27] = 0;
      func_0x0c4c7ef0(unaff_r4);
    }
    if (unaff_r11 == 0) {
      func_0x0c4c91b0(unaff_r4,1);
    }
    else {
      func_0x0c4c8960();
    }
    FUN_0c9882bc(unaff_r4);
    return unaff_r4;
  }
LAB_0c45e824:
  if (unaff_r10 == 0) {
    if (*(int *)(unaff_r7 + 4) == 0) {
      func_0x0c4c7ef0(0);
    }
  }
  else {
    func_0x0c4c7ef0(0);
  }
  return 0;
}


