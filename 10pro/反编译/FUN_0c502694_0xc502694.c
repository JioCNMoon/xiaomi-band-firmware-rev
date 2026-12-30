// FUN_0c502694 @ 0xc502694  (thumb)

int FUN_0c502694(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 in_r3;
  undefined4 uVar8;
  int *piVar9;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined *puVar10;
  undefined4 uVar11;
  int iVar12;
  
  switch(in_r3) {
  case 0:
    func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
    func_0x0c4c8980(unaff_r7 + 0x28,0,0x40);
    uVar8 = FUN_0c4f7738(*(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x1c),0xb);
    uVar11 = FUN_0c4f7af4(uVar8,0xb,4);
    unaff_r7[1] = uVar11;
    FUN_0c4f7d2c(uVar8);
    if (unaff_r6 == 0) {
      FUN_0c4f79d4();
      iVar12 = FUN_0c50228c();
      FUN_0c408a94();
    }
    else {
      uVar5 = unaff_r6 & 0xff;
      uVar8 = FUN_0c4c3c7c(uVar5);
      *unaff_r7 = uVar8;
      FUN_0c4c3cd4(uVar5,unaff_r7 + 0x18,0x40);
      FUN_0c4f77b4(0xb,unaff_r7 + 0x28,0x40);
      if (unaff_r6 == 6) {
        iVar12 = FUN_0c50228c();
        func_0x0c4c91b0(iVar12,7);
        FUN_0c5023b4(iVar12);
      }
      else {
        iVar12 = FUN_0c50228c();
        iVar6 = FUN_0c408a94();
        if (iVar6 != 0) {
          switch(uVar5) {
          case 1:
            *(undefined2 *)(unaff_r7 + 8) = 0x91fa;
            *(undefined1 *)((int)unaff_r7 + 0x22) = 0x19;
            func_0x0c4c85c8(iVar6,unaff_r7[8],0);
            break;
          case 2:
            *(undefined2 *)(unaff_r7 + 7) = 0xd641;
            *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x17;
            func_0x0c4c85c8(iVar6,unaff_r7[7],0);
            break;
          case 3:
            *(undefined2 *)(unaff_r7 + 6) = 0xe61b;
            *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
            func_0x0c4c85c8(iVar6,unaff_r7[6],0);
            break;
          case 4:
            *(undefined2 *)(unaff_r7 + 5) = 0x8a05;
            *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
            func_0x0c4c85c8(iVar6,unaff_r7[5],0);
            break;
          case 5:
            *(undefined2 *)(unaff_r7 + 4) = 0x4343;
            *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
            func_0x0c4c85c8(iVar6,unaff_r7[4],0);
            break;
          default:
            goto code_r0x0c50284e;
          }
          func_0x0c4c7d08(iVar6,0xff,0);
        }
      }
    }
code_r0x0c50284e:
    iVar6 = FUN_0c3fb858();
    if (iVar6 != 0x12) {
      return iVar12;
    }
    iVar6 = FUN_0c408b30(iVar12);
    if (iVar6 != 0) {
      func_0x0c4c9160(iVar6,0);
      return iVar12;
    }
    return iVar12;
  default:
    goto LAB_0c5027ca;
  case 2:
    func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
    func_0x0c4c8980(unaff_r7 + 0x28,0,0x40);
    uVar4 = *(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x1c);
    unaff_r7[0x15] = 0xe;
    unaff_r7[0x16] = 0xf;
    uVar8 = FUN_0c4f7a58(uVar4);
    uVar11 = FUN_0c4f7738(uVar4,uVar8);
    unaff_r7[1] = uVar11;
    FUN_0c4f7af4(uVar11,uVar8,9);
    FUN_0c4f9714(uVar4,unaff_r7[1],unaff_r7 + 0x18,0x40);
    FUN_0c4f7d2c(unaff_r7[1]);
    unaff_r4 = FUN_0c50228c();
    if (unaff_r4 == 0) {
      return 0;
    }
    uVar8 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8628(uVar8,1,0x30);
    func_0x0c4c8770(uVar8,0);
    *(undefined2 *)(unaff_r7 + 9) = 0x4040;
    *(undefined1 *)((int)unaff_r7 + 0x26) = 0x40;
    uVar11 = unaff_r7[9];
    break;
  case 10:
    func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
    func_0x0c4c8980(unaff_r7 + 0x28,0,0x40);
    unaff_r7[0x15] = 0x16;
    unaff_r7[0x16] = 0x17;
    uVar8 = *(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x1c);
    if ((7 < unaff_r6) ||
       (puVar3 = (undefined4 *)FUN_0c4f7738(uVar8,unaff_r7[unaff_r6 + 0x15]),
       puVar3 == (undefined4 *)0x0)) {
      return 0;
    }
    uVar11 = *puVar3;
    unaff_r7[1] = uVar11;
    FUN_0c4f7af4(puVar3,uVar11,9);
    FUN_0c4f9714(uVar8,puVar3,unaff_r7 + 0x18,0x40);
    FUN_0c4f7d2c(puVar3);
    unaff_r4 = FUN_0c50228c();
    iVar12 = FUN_0c408c60();
    if (iVar12 != 0) {
      func_0x0c4c9570(iVar12,&UNK_0c5c1eed);
    }
    func_0x0c4c83f0(iVar12,&UNK_0c5c1be1,7,unaff_r7[1]);
    if (unaff_r4 == 0) {
      return 0;
    }
    if (unaff_r6 != 0) {
      return unaff_r4;
    }
    uVar8 = func_0x0c4c81e0(unaff_r4);
    func_0x0c4c8628(uVar8,1,0x30);
    func_0x0c4c8770(uVar8);
    *(undefined2 *)(unaff_r7 + 0xc) = 0x4040;
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x40;
    uVar11 = unaff_r7[0xc];
    break;
  case 0xf:
    func_0x0c4c8980(unaff_r7 + 0x28,0,0x40);
    uVar8 = FUN_0c4f7738(*(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x1c),0x1a);
    uVar8 = FUN_0c4f7af4(uVar8,0x1a,4);
    uVar1 = *(undefined2 *)(unaff_r6 * 2 + 0x2cd2c0e4);
    unaff_r7[0x15] = uVar8;
    Inquiry_Cancel(uVar1,unaff_r7 + 0x28,0x40);
    iVar12 = FUN_0c50228c();
    return iVar12;
  case 0x13:
    func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
    func_0x0c4c8980(unaff_r7 + 0x28,0,0x40);
    uVar11 = uRam2cd2c0f8;
    uVar8 = uRam2cd2c0f4;
    unaff_r7[0x15] = uRam2cd2c0f0;
    unaff_r7[0x16] = uVar8;
    unaff_r7[0x17] = uVar11;
    piVar9 = *(int **)(unaff_r5 + 4);
    unaff_r7[1] = piVar9[7];
    if (2 < unaff_r6) {
      return 0;
    }
    uVar8 = unaff_r7[unaff_r6 + 0x15];
    if (*piVar9 == 0xd0) {
      uVar8 = unaff_r7[0x17 - unaff_r6];
    }
    iVar12 = FUN_0c4f7738(unaff_r7[1],uVar8);
    if (iVar12 == 0) {
      return 0;
    }
    uVar11 = FUN_0c4f7af4(iVar12,uVar8,9);
    uVar4 = unaff_r7[1];
    unaff_r7[1] = uVar11;
    FUN_0c4f9714(uVar4,iVar12,unaff_r7 + 0x18,0x40);
    FUN_0c4f77b4(uVar8,unaff_r7 + 0x28,0x40);
    FUN_0c4f7d2c(iVar12);
    unaff_r4 = FUN_0c50228c();
    iVar12 = FUN_0c408c60();
    if (iVar12 != 0) {
      func_0x0c4c9570(iVar12,&UNK_0c5c1eed);
    }
    func_0x0c4c83f0(iVar12,&UNK_0c5c1ac9,7,uVar8);
    uVar8 = FUN_0c125c38(0x2cbbe760);
    iVar12 = func_0x0c4c9518(unaff_r7[1],uVar8);
    if (iVar12 == 0) {
      return unaff_r4;
    }
    if (unaff_r4 == 0) {
      return 0;
    }
    uVar8 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8628(uVar8,1,0x30);
    func_0x0c4c8770(uVar8,0);
    *(undefined2 *)(unaff_r7 + 0xd) = 0x4040;
    *(undefined1 *)((int)unaff_r7 + 0x36) = 0x40;
    uVar11 = unaff_r7[0xd];
    break;
  case 0x18:
    func_0x0c4c8980(unaff_r7 + 0x28,0,0x40);
    uVar8 = FUN_0c4f7738(*(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x1c),0x23);
    iVar12 = FUN_0c4f7af4(uVar8,0x23,4);
    if ((int)unaff_r6 < 2) {
      FUN_0c4f9380(*(undefined2 *)(unaff_r6 * 2 + 0x2cd2c0ec),0x23,unaff_r7 + 0x28,0x40);
      puVar10 = &UNK_0c5c207d;
    }
    else {
      if (unaff_r6 != 2) {
        iVar12 = FUN_0c50228c();
        iVar6 = FUN_0c408c60();
        if (iVar6 != 0) {
          func_0x0c4c9570(iVar6,&UNK_0c5c207d);
        }
        func_0x0c4c91b0(iVar12,7);
        FUN_0c5023b4(iVar12);
        return iVar12;
      }
      FUN_0c4f9380(iVar12,0x23,unaff_r7 + 0x28,0x40);
      if ((iVar12 == 0x19) || (iVar12 == 0x32)) {
        FUN_0c4f7a10();
        puVar10 = &UNK_0c5c1dad;
      }
      else {
        FUN_0c4f7a10();
        puVar10 = &UNK_0c5c1dad;
      }
    }
    unaff_r4 = FUN_0c50228c();
    iVar12 = FUN_0c408c60();
    if (iVar12 != 0) {
      func_0x0c4c9570(iVar12,puVar10);
    }
    func_0x0c4c83f0(iVar12,&UNK_0c5c1ffd,7,0x23);
    if (unaff_r4 == 0) {
      return 0;
    }
    if (unaff_r6 != 2) {
      return unaff_r4;
    }
    uVar8 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8628(uVar8,1,0x30);
    func_0x0c4c8770(uVar8,0);
    *(undefined2 *)(unaff_r7 + 10) = 0x4040;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x40;
    uVar11 = unaff_r7[10];
    break;
  case 0x19:
    func_0x0c4c8980(unaff_r7 + 0x28,0,0x40);
    uVar8 = FUN_0c4f7738(*(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x1c),0x24);
    uVar5 = FUN_0c4f7af4(uVar8,0x24,4);
    unaff_r7[0x18] = uVar5;
    if (unaff_r6 == 0) {
      iVar12 = 10;
      iVar6 = FUN_0c50228c();
      iVar7 = FUN_0c408ae0();
      if (iVar7 == 0) goto code_r0x0c502cd4;
    }
    else {
      if (9 < (int)unaff_r6) {
        iVar12 = FUN_0c50228c();
        return iVar12;
      }
      FUN_0c4f9360();
      uVar8 = FUN_0c125c54(0x2cbb7114,0x2cbb70fc);
      FUN_0c12a8bc(unaff_r7 + 0x28,0x40,uVar8);
      uVar2 = unaff_r6;
      if (unaff_r6 != uVar5) {
        uVar2 = uRam200d80a4;
      }
      uRam200d80a4 = uVar2;
      iVar12 = 6;
      iVar6 = FUN_0c50228c();
      iVar7 = FUN_0c408ae0();
      if (iVar7 == 0) {
        return iVar6;
      }
    }
    func_0x0c4c82d0(iVar7,0x200007d1,0);
    func_0x0c4c8d78(iVar7,0x200007d1,0);
    func_0x0c4c8090(iVar7);
    func_0x0c4c8bf8(iVar7,3);
    if (iVar12 != 10) {
      return iVar6;
    }
code_r0x0c502cd4:
    func_0x0c4c91b0(iVar6,7);
    iVar12 = FUN_0c5023b4(iVar6);
    if (iVar12 == 0) {
      FUN_0c408ad0(iVar6);
    }
    else {
      func_0x0c4c8830(iVar12,2,0);
      uVar8 = FUN_0c408ad0(iVar6);
      func_0x0c4c9188(uVar8,9,0);
    }
    func_0x0c4c93c0();
    return iVar6;
  case 0x2f:
    func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
    func_0x0c4c8980(unaff_r7 + 0x28,0,0x40);
    uVar8 = *(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x1c);
    if ((unaff_r6 == 0) || (unaff_r6 == 6)) {
      FUN_0c4f79a4();
      FUN_0c4f7e94(uVar8,0x3a);
    }
    else {
      puVar3 = (undefined4 *)FUN_0c4f79b4(uVar8,unaff_r6 - 1 & 0xffff);
      uVar11 = *puVar3;
      *unaff_r7 = uVar11;
      unaff_r7[1] = puVar3;
      FUN_0c4f7af4(puVar3,uVar11,9);
      FUN_0c4f9714(uVar8,unaff_r7[1],unaff_r7 + 0x18,0x40);
      FUN_0c4f7d2c(unaff_r7[1]);
    }
    unaff_r4 = FUN_0c50228c();
    if (unaff_r4 == 0) {
      return 0;
    }
    if (unaff_r6 == 0) {
      return unaff_r4;
    }
    uVar8 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8628(uVar8,1,0x30);
    func_0x0c4c8770(uVar8,0);
    *(undefined2 *)(unaff_r7 + 3) = 0x4040;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0x40;
    uVar11 = unaff_r7[3];
    break;
  case 0x33:
    func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
    func_0x0c4c8980(unaff_r7 + 0x28,0,0x40);
    uVar11 = *(undefined4 *)(*(int *)(unaff_r5 + 4) + 0x1c);
    puVar3 = (undefined4 *)FUN_0c4f7768(uVar11,0x3e,unaff_r6 & 0xffff);
    uVar8 = *puVar3;
    unaff_r7[1] = uVar8;
    FUN_0c4f7af4(puVar3,uVar8,9);
    FUN_0c4f9714(uVar11,puVar3,unaff_r7 + 0x18,0x40);
    FUN_0c4f7d2c(puVar3);
    unaff_r4 = FUN_0c50228c();
    if (unaff_r4 == 0) {
      return 0;
    }
    uVar8 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8628(uVar8,1,0x30);
    func_0x0c4c8770(uVar8,0);
    *(undefined2 *)(unaff_r7 + 0xb) = 0x4040;
    *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x40;
    uVar11 = unaff_r7[0xb];
  }
  func_0x0c4c8cb8(uVar8,uVar11);
  func_0x0c4c9188(uVar8,7,0xff,0);
LAB_0c5027ca:
  return unaff_r4;
}


