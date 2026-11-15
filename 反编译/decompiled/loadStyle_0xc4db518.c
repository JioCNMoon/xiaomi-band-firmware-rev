/* loadStyle @ 0xc4db518 */

/* WARNING: Instruction at (ram,0x0c59b43c) overlaps instruction at (ram,0x0c59b43a)
    */
/* WARNING: Control flow encountered bad instruction data */

void loadStyle(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  uint unaff_r4;
  byte *pbVar10;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r10;
  undefined4 uVar12;
  int unaff_r11;
  int in_r12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr1;
  int iStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  byte *pbVar11;
  
  if (param_2 == 0) {
    iVar2 = 0x3f;
  }
  else {
    register0x00000054 = (BADSPACEBASE *)&iStack_5c;
    iStack_5c = param_1;
    uStack_58 = param_3;
    uStack_54 = param_4;
    if ((((param_4 == 0) || (param_4 == 0)) || (param_4 == 0)) || (param_4 == 0)) {
      unaff_r7 = *(int *)(unaff_r5 + 0xc);
      unaff_r5 = unaff_r5 + 0x10;
      param_1 = 0x10;
    }
    else if (param_4 >> 0x11 != 0) {
      uVar8 = 0x3f;
code_r0x0c4db406:
      do {
        *(uint *)(in_r12 + unaff_r6 * 4) = uVar8;
        iVar2 = func_0x0c4da624();
        if (iVar2 == 0) {
          func_0x0c130d74(3,uRam0c4db72c,uRam0c4db728,uRam0c4db724);
        }
        else {
          iVar2 = func_0x0c5129f4();
          if (iVar2 != 0) {
            uVar3 = func_0x0c3ff8d0(uRam0c4db5a8);
            func_0x0c4c8ecc(iVar2,uVar3,0);
          }
          if (unaff_r4 == 2) {
            uVar3 = func_0x0c4c8f84();
            func_0x0c3ff8ec(uVar3,uRam0c4db730,0xff,0);
            func_0x0c4c91dc(uVar3,2,0,0x10e);
            *(undefined2 *)(unaff_r7 + 0x1c) = 0x9999;
            *(undefined1 *)(unaff_r7 + 0x1e) = 0x99;
            func_0x0c4c8ac4(uVar3,*(undefined4 *)(unaff_r7 + 0x1c),0);
            uVar4 = func_0x0c125c8c(uRam0c4db73c);
            func_0x0c4c94e4(uVar3,uVar4);
          }
        }
        while( true ) {
          unaff_r4 = unaff_r4 + 1 & 0xffff;
          if (*(uint *)(unaff_r5 + 6) <= unaff_r4) {
            uVar12 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar4 = func_0x0c511ee0();
            func_0x0c4c867c(uVar4,0x144,0x58);
            func_0x0c4c91dc(uVar4,5,0,0xffffffe6);
            uVar3 = uRam0c4db5ac;
            goto code_r0x0c4db46c;
          }
          unaff_r6 = unaff_r4 * 3;
          iVar2 = *(int *)(unaff_r5 + 10);
          if (unaff_r8 <= unaff_r4) {
            iVar7 = *(int *)(unaff_r7 + 0x14) + (unaff_r4 - unaff_r8) * 0x1c;
            goto code_r0x0c4db3a0;
          }
          iVar7 = func_0x0c4df88c(iVar2 + unaff_r4 * 0xc);
          if (iVar7 != 0) break;
          func_0x0c130d74(3,uRam0c4db740,uRam0c4db728,uRam0c4db724);
        }
        iVar2 = *(int *)(unaff_r5 + 10);
code_r0x0c4db3a0:
        *(uint *)(iVar2 + unaff_r4 * 0xc + 4) = (uint)*(ushort *)(iVar7 + 0x14);
        in_r12 = *(int *)(unaff_r5 + 10);
        uVar8 = *(uint *)(in_r12 + unaff_r4 * 0xc);
        if ((uVar8 != 0x7f) && (4 < uVar8 - 0x3b)) {
          if ((uVar8 == 0x80) || (uVar8 - 0x40 < 6)) {
            switch(*unaff_r10) {
            case 0x28:
            case 0x31:
              uVar8 = 0x40;
              break;
            case 0x29:
              uVar8 = 0x42;
              break;
            case 0x2a:
              uVar8 = 0x43;
              break;
            case 0x2b:
              uVar8 = 0x44;
              break;
            case 0x2c:
              uVar8 = 0x45;
              break;
            case 0x2d:
              uVar8 = 0x41;
            }
          }
          goto code_r0x0c4db406;
        }
        uVar5 = *unaff_r10 - 0x28;
        bVar13 = uVar5 == 9;
        switch(uVar5) {
        case 0:
        case 9:
          uVar8 = uVar8 + 0xff;
        case 5:
        case 6:
        case 7:
        case 8:
          if ((uVar8 & 0xff) < 2) {
            *(undefined4 *)(unaff_r7 + 0x5c) = uRam0c59b41c;
          }
          uVar3 = uRam0c59af7c;
          pcVar9 = *(code **)(unaff_r5 + 4);
          *(undefined4 *)(unaff_r7 + 0x60) = uRam0c59af78;
          *(undefined4 *)(unaff_r7 + 0x6c) = uVar3;
          (*pcVar9)(unaff_r6);
          func_0x0c17587c(unaff_r4);
          return;
        case 1:
          goto code_r0x0c59b4f8;
        case 2:
          goto code_r0x0c59b4f4;
        case 3:
          goto code_r0x0c59b4f0;
        case 4:
          goto code_r0x0c59b4ec;
        }
      } while( true );
    }
    unaff_r4 = param_1 >> 0x1f;
    *(short *)(unaff_r6 + 0x12) = (short)unaff_r5;
    iVar2 = 0x3e;
  }
code_r0x0c4db490:
  *(int *)(in_r12 + unaff_r11 * 4) = iVar2;
  iVar2 = func_0x0c4da624();
  if (iVar2 == 0) {
    func_0x0c130d74(3,uRam0c4db72c,uRam0c4db728,uRam0c4db724);
  }
  else {
    iVar2 = func_0x0c5129f4();
    if (iVar2 != 0) {
      uVar3 = func_0x0c3ff8d0(uRam0c4db5a8);
      func_0x0c4c8ecc(iVar2,uVar3,0);
    }
    if ((unaff_r4 == 3) && (unaff_r6 == 2)) {
      uVar3 = func_0x0c4c8f84();
      func_0x0c3ff8ec(uVar3,uRam0c4db730,0xff,0);
      func_0x0c4c91dc(uVar3,2,0,0x10e);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x99;
      func_0x0c4c8ac4(uVar3,*(undefined4 *)(unaff_r7 + 0x1c),0);
      uVar4 = func_0x0c125c8c(uRam0c4db734);
      func_0x0c4c94e4(uVar3,uVar4);
    }
  }
  do {
    unaff_r6 = unaff_r6 + 1 & 0xffff;
    if (*(uint *)(unaff_r5 + 6) <= unaff_r6) {
      uVar12 = *(undefined4 *)(unaff_r7 + 4);
      uVar4 = func_0x0c511ee0();
      func_0x0c4c867c(uVar4,0x144,0x58);
      func_0x0c4c91dc(uVar4,5,0,0xffffffe6);
      uVar3 = uRam0c4db5b8;
      if (*(int *)(unaff_r7 + 0xc) != *(int *)(unaff_r7 + 8)) {
        uVar3 = uRam0c4db5bc;
      }
code_r0x0c4db46c:
      uVar3 = func_0x0c125c8c(uVar3);
      func_0x0c9886dc(uVar4,uRam0c4db5b0,uVar3);
      func_0x0c4c8444(uVar4,uRam0c4db5b4,7,uVar12);
      return;
    }
    unaff_r11 = unaff_r6 * 3;
    iVar2 = *(int *)(unaff_r5 + 10);
    iVar7 = unaff_r6 * 0xc;
    if (unaff_r8 <= unaff_r6) {
      iVar6 = *(int *)(unaff_r7 + 0x14) + (unaff_r6 - unaff_r8) * 0x1c;
      goto code_r0x0c4db328;
    }
    *(int *)(unaff_r7 + 0x10) = iVar7;
    iVar6 = func_0x0c4df88c(iVar2 + iVar7);
    if (iVar6 != 0) break;
    func_0x0c130d74(3,uRam0c4db740,uRam0c4db728,uRam0c4db724);
  } while( true );
  iVar2 = *(int *)(unaff_r5 + 10);
  iVar7 = *(int *)(unaff_r7 + 0x10);
code_r0x0c4db328:
  *(uint *)(iVar2 + iVar7 + 4) = (uint)*(ushort *)(iVar6 + 0x14);
  in_r12 = *(int *)(unaff_r5 + 10);
  iVar2 = *(int *)(in_r12 + unaff_r6 * 0xc);
  if ((iVar2 != 0x7f) && (4 < iVar2 - 0x3bU)) {
    if ((iVar2 == 0x80) || (iVar2 - 0x40U < 6)) {
      switch(*unaff_r10) {
      case 0x28:
      case 0x31:
        iVar2 = 0x40;
        break;
      case 0x29:
        iVar2 = 0x42;
        break;
      case 0x2a:
        iVar2 = 0x43;
        break;
      case 0x2b:
        iVar2 = 0x44;
        break;
      case 0x2c:
        iVar2 = 0x45;
        break;
      case 0x2d:
        iVar2 = 0x41;
      }
    }
    goto code_r0x0c4db490;
  }
  iVar7 = *unaff_r10 + -0x28;
  switch(iVar7) {
  case 0:
  case 9:
    goto code_r0x0c59b43a;
  case 1:
    *(short *)(unaff_r6 + 0xe) = (short)iVar7;
    goto code_r0x0c59b53e;
  case 2:
    goto code_r0x0c59b538;
  case 3:
    coprocessor_movefromRt(0,5,0,in_cr0,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
    return;
  case 5:
  case 6:
  case 7:
  case 8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  goto code_r0x0c4db490;
code_r0x0c59b43a:
  iVar2 = func_0x0c3ff4e4();
  if (iVar2 == 0) {
    func_0x0c130d74(6,uRam0c59b5ac,uRam0c59b5a0,uRam0c59b5a8);
code_r0x0c59b538:
    return;
  }
  func_0x0c2239e8(unaff_r4,uRam0c59b560);
  func_0x0c2239e8(unaff_r4,uRam0c59b564);
  uVar8 = uRam0c59b568;
  func_0x0c2239e8(unaff_r4,uRam0c59b56c);
  iVar2 = func_0x0c9e509c(uVar8,uRam0c59b570,0);
  unaff_r4 = uVar8;
  if (iVar2 == 0) {
code_r0x0c59b53e:
    *(uint *)register0x00000054 = unaff_r4;
    func_0x0c130d74(3,uRam0c59b5b4,uRam0c59b5a0,uRam0c59b5b0);
  }
  uVar3 = uRam0c59b574;
  iVar2 = func_0x0c9e509c(uRam0c59b574,uRam0c59b570,0);
  if (iVar2 == 0) {
    *(undefined4 *)register0x00000054 = uVar3;
    func_0x0c130d74(3,uRam0c59b5b4,uRam0c59b5a0,uRam0c59b5b0);
  }
  uVar3 = uRam0c59b57c;
  *(undefined4 *)(unaff_r7 + 4) = uRam0c59b578;
  pbVar11 = (byte *)(unaff_r7 + 4);
  do {
    pbVar10 = pbVar11 + 1;
    bVar1 = *pbVar11;
    iVar2 = func_0x0c9e51ac(0x17,(uint)bVar1,uVar3,0);
    if (iVar2 == 0) {
      *(uint *)register0x00000054 = (uint)bVar1;
      func_0x0c130d74(3,uRam0c59b5a4,uRam0c59b5a0,uRam0c59b59c);
    }
    pbVar11 = pbVar10;
  } while ((byte *)(unaff_r7 + 8) != pbVar10);
  func_0x0c9e51ac(2,3,uRam0c59b580,0);
  func_0x0c9814a4(uRam0c59b588,uRam0c59b584,0);
  iVar2 = func_0x0c31aee8(uRam0c59b58c,0);
  if (iVar2 == 0) {
    uVar5 = func_0x0c9d5ba0();
    unaff_r4 = *(uint *)(uVar5 + 4);
code_r0x0c59b4ec:
    bVar13 = uVar5 == unaff_r4;
    unaff_r5 = uVar5;
code_r0x0c59b4f0:
    unaff_r6 = uRam0c59b598;
    if (!bVar13) {
code_r0x0c59b4f4:
      do {
        iVar2 = func_0x0c4c956c(unaff_r4 + 8,unaff_r6);
        if (iVar2 != 0) {
          func_0x0c9d5cbc(uRam0c59b598);
          func_0x0c31ae98(uRam0c59b58c,1);
          break;
        }
        unaff_r4 = *(uint *)(unaff_r4 + 4);
code_r0x0c59b4f8:
      } while (unaff_r5 != unaff_r4);
    }
  }
  func_0x0c31ae98(uRam0c59b590,1);
  *(undefined4 *)register0x00000054 = 1000;
  *(undefined4 *)((int)register0x00000054 + 4) = 0;
  func_0x0c223bd8(uRam0c59b564,uRam0c59b594,1000,0);
  return;
}

