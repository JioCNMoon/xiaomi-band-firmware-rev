// FUN_0c502680 @ 0xc502680  (thumb)

int FUN_0c502680(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint auStack_b4 [3];
  uint auStack_a8 [16];
  char acStack_68 [68];
  
  switch(*param_4) {
  case 0xb:
    puVar11 = auStack_a8;
    func_0x0c4c8980(puVar11,0,0x40);
    func_0x0c4c8980(acStack_68,0,0x40);
    uVar2 = FUN_0c4f7738(*(undefined4 *)(param_4[1] + 0x1c),0xb);
    uVar5 = FUN_0c4f7af4(uVar2,0xb,4);
    uVar16 = FUN_0c4f7d2c(uVar2);
    if (param_3 == 0) {
      uVar2 = FUN_0c4f79d4();
      if ((auStack_a8[0] & 0xff) == 0) {
        puVar11 = (uint *)0x0;
      }
      iVar15 = FUN_0c50228c(param_1,param_2,0,uVar2,puVar11,param_4,(uVar16 ^ 1) & 0xff,6,
                            &UNK_0c5c1c81,0);
      FUN_0c408a94();
    }
    else {
      uVar12 = param_3 & 0xff;
      uVar2 = FUN_0c4c3c7c(uVar12);
      FUN_0c4c3cd4(uVar12,puVar11,0x40);
      FUN_0c4f77b4(0xb,acStack_68,0x40);
      if (uVar5 != uVar12) {
        uVar16 = 0;
      }
      if ((char)auStack_a8[0] == '\0') {
        puVar11 = (uint *)0x0;
      }
      if (param_3 == 6) {
        iVar15 = FUN_0c50228c(param_1,param_2,0,0,0,param_4,0,10,&UNK_0c5c1c81,6);
        func_0x0c4c91b0(iVar15,7);
        FUN_0c5023b4(iVar15,param_2,*param_4);
      }
      else {
        iVar15 = FUN_0c50228c(param_1,param_2,0,uVar2,puVar11,param_4,uVar16,6,&UNK_0c5c1c81,uVar12)
        ;
        iVar3 = FUN_0c408a94();
        if (iVar3 != 0) {
          switch(uVar12) {
          case 1:
            func_0x0c4c85c8(iVar3,0x1991fa,0);
            break;
          case 2:
            func_0x0c4c85c8(iVar3,0x17d641,0);
            break;
          case 3:
            func_0x0c4c85c8(iVar3,0xffe61b,0);
            break;
          case 4:
            func_0x0c4c85c8(iVar3,0xff8a05,0);
            break;
          case 5:
            func_0x0c4c85c8(iVar3,0xff4343,0);
            break;
          default:
            goto code_r0x0c50284e;
          }
          func_0x0c4c7d08(iVar3,0xff,0);
        }
      }
    }
code_r0x0c50284e:
    iVar3 = FUN_0c3fb858();
    if (iVar3 != 0x12) {
      return iVar15;
    }
    iVar3 = FUN_0c408b30(iVar15);
    if (iVar3 != 0) {
      func_0x0c4c9160(iVar3,0);
      return iVar15;
    }
    return iVar15;
  default:
    goto LAB_0c5027ca;
  case 0xd:
    puVar11 = auStack_a8;
    pcVar8 = acStack_68;
    func_0x0c4c8980(puVar11,0,0x40);
    func_0x0c4c8980(pcVar8,0,0x40);
    uVar14 = *(undefined4 *)(param_4[1] + 0x1c);
    auStack_b4[0] = 0xe;
    auStack_b4[1] = 0xf;
    uVar2 = FUN_0c4f7a58(uVar14,param_3,auStack_b4,2);
    uVar13 = FUN_0c4f7738(uVar14,uVar2);
    uVar10 = FUN_0c4f7af4(uVar13,uVar2,9);
    FUN_0c4f9714(uVar14,uVar13,puVar11,0x40);
    uVar13 = FUN_0c4f7d2c(uVar13);
    if (acStack_68[0] == '\0') {
      pcVar8 = (char *)0x0;
    }
    if ((char)auStack_a8[0] == '\0') {
      puVar11 = (uint *)0x0;
    }
    param_2 = FUN_0c50228c(param_1,param_2,pcVar8,uVar10,puVar11,param_4,uVar13,6,&UNK_0c5c1dad,
                           uVar2);
    if (param_2 == 0) {
      return 0;
    }
    uVar2 = func_0x0c4c81e0(param_2,0);
    func_0x0c4c8628(uVar2,1,0x30);
    func_0x0c4c8770(uVar2,0);
    break;
  case 0x15:
    puVar11 = auStack_a8;
    func_0x0c4c8980(puVar11,0,0x40);
    func_0x0c4c8980(acStack_68,0,0x40);
    auStack_b4[0] = 0x16;
    auStack_b4[1] = 0x17;
    uVar2 = *(undefined4 *)(param_4[1] + 0x1c);
    if ((7 < param_3) ||
       (puVar1 = (undefined4 *)FUN_0c4f7738(uVar2,auStack_b4[param_3]), puVar1 == (undefined4 *)0x0)
       ) {
      return 0;
    }
    uVar10 = *puVar1;
    uVar13 = FUN_0c4f7af4(puVar1,uVar10,9);
    FUN_0c4f9714(uVar2,puVar1,puVar11,0x40);
    uVar2 = FUN_0c4f7d2c(puVar1);
    pcVar8 = acStack_68;
    if (acStack_68[0] == '\0') {
      pcVar8 = (char *)0x0;
    }
    if ((auStack_a8[0] & 0xff) == 0) {
      puVar11 = (uint *)0x0;
    }
    param_2 = FUN_0c50228c(param_1,param_2,pcVar8,uVar13,puVar11,param_4,uVar2,6,&UNK_0c5c1eed,
                           uVar10);
    iVar15 = FUN_0c408c60();
    if (iVar15 != 0) {
      func_0x0c4c9570(iVar15,&UNK_0c5c1eed);
    }
    func_0x0c4c83f0(iVar15,&UNK_0c5c1be1,7,uVar10);
    if (param_2 == 0) {
      return 0;
    }
    if (param_3 != 0) {
      return param_2;
    }
    uVar2 = func_0x0c4c81e0(param_2,0);
    func_0x0c4c8628(uVar2,1,0x30);
    func_0x0c4c8770(uVar2,0,0);
    break;
  case 0x1a:
    func_0x0c4c8980(acStack_68,0,0x40);
    uVar2 = FUN_0c4f7738(*(undefined4 *)(param_4[1] + 0x1c),0x1a);
    uVar5 = FUN_0c4f7af4(uVar2,0x1a,4);
    uVar16 = (uint)*(ushort *)(param_3 * 2 + 0x2cd2c0e4);
    auStack_b4[0] = uVar5;
    Inquiry_Cancel(uVar16,acStack_68,0x40);
    iVar15 = FUN_0c50228c(param_1,param_2,0,acStack_68,0,param_4,uVar5 == uVar16,6,&UNK_0c5c2125,
                          0x1a);
    return iVar15;
  case 0x1e:
    puVar11 = auStack_a8;
    func_0x0c4c8980(puVar11,0,0x40);
    func_0x0c4c8980(acStack_68,0,0x40);
    auStack_b4[0] = uRam2cd2c0f0;
    auStack_b4[1] = uRam2cd2c0f4;
    auStack_b4[2] = uRam2cd2c0f8;
    iVar15 = ((int *)param_4[1])[7];
    if (2 < param_3) {
      return 0;
    }
    uVar5 = auStack_b4[param_3];
    if (*(int *)param_4[1] == 0xd0) {
      uVar5 = auStack_b4[2 - param_3];
    }
    iVar3 = FUN_0c4f7738(iVar15,uVar5);
    if (iVar3 == 0) {
      return 0;
    }
    uVar2 = FUN_0c4f7af4(iVar3,uVar5,9);
    FUN_0c4f9714(iVar15,iVar3,puVar11,0x40);
    FUN_0c4f77b4(uVar5,acStack_68,0x40);
    uVar13 = FUN_0c4f7d2c(iVar3);
    if ((auStack_a8[0] & 0xff) == 0) {
      puVar11 = (uint *)0x0;
    }
    uVar10 = 6;
    puVar9 = &UNK_0c5c1eed;
    uVar16 = uVar5;
    param_2 = FUN_0c50228c(param_1,param_2);
    iVar15 = FUN_0c408c60();
    if (iVar15 != 0) {
      func_0x0c4c9570(iVar15,&UNK_0c5c1eed);
    }
    func_0x0c4c83f0(iVar15,&UNK_0c5c1ac9,7,uVar5,puVar11,param_4,uVar13,uVar10,puVar9,uVar16);
    uVar13 = FUN_0c125c38(0x2cbbe760);
    iVar15 = func_0x0c4c9518(uVar2,uVar13);
    if (iVar15 == 0) {
      return param_2;
    }
    if (param_2 == 0) {
      return 0;
    }
    uVar2 = func_0x0c4c81e0(param_2,0);
    func_0x0c4c8628(uVar2,1,0x30);
    func_0x0c4c8770(uVar2,0);
    break;
  case 0x23:
    func_0x0c4c8980(acStack_68,0,0x40);
    uVar2 = FUN_0c4f7738(*(undefined4 *)(param_4[1] + 0x1c),0x23);
    uVar5 = FUN_0c4f7af4(uVar2,0x23,4);
    if ((int)param_3 < 2) {
      uVar16 = (uint)*(ushort *)(param_3 * 2 + 0x2cd2c0ec);
      FUN_0c4f9380(uVar16,0x23,acStack_68,0x40);
      pcVar8 = (char *)0x0;
      puVar9 = &UNK_0c5c207d;
      bVar7 = uVar5 == uVar16;
      pcVar6 = acStack_68;
    }
    else {
      if (param_3 != 2) {
        iVar15 = FUN_0c50228c(param_1,param_2,0,0,0,param_4,0,10,&UNK_0c5c207d,0x23);
        iVar3 = FUN_0c408c60();
        if (iVar3 != 0) {
          func_0x0c4c9570(iVar3,&UNK_0c5c207d);
        }
        func_0x0c4c91b0(iVar15,7);
        FUN_0c5023b4(iVar15,param_2,*param_4);
        return iVar15;
      }
      FUN_0c4f9380(uVar5,0x23,acStack_68,0x40);
      if ((uVar5 == 0x19) || (uVar5 == 0x32)) {
        pcVar6 = (char *)FUN_0c4f7a10();
        pcVar8 = (char *)0x0;
        bVar7 = false;
        puVar9 = &UNK_0c5c1dad;
      }
      else {
        pcVar6 = (char *)FUN_0c4f7a10();
        puVar9 = &UNK_0c5c1dad;
        bVar7 = true;
        pcVar8 = acStack_68;
      }
    }
    param_2 = FUN_0c50228c(param_1,param_2,0,pcVar6,pcVar8,param_4,bVar7,6,puVar9,0x23);
    iVar15 = FUN_0c408c60();
    if (iVar15 != 0) {
      func_0x0c4c9570(iVar15,puVar9);
    }
    func_0x0c4c83f0(iVar15,&UNK_0c5c1ffd,7,0x23);
    if (param_2 == 0) {
      return 0;
    }
    if (param_3 != 2) {
      return param_2;
    }
    uVar2 = func_0x0c4c81e0(param_2,0);
    func_0x0c4c8628(uVar2,1,0x30);
    func_0x0c4c8770(uVar2,0);
    break;
  case 0x24:
    func_0x0c4c8980(acStack_68,0,0x40);
    uVar2 = FUN_0c4f7738(*(undefined4 *)(param_4[1] + 0x1c),0x24);
    uVar5 = FUN_0c4f7af4(uVar2,0x24,4);
    auStack_a8[0] = uVar5;
    if (param_3 == 0) {
      iVar15 = 10;
      iVar3 = FUN_0c50228c(param_1,param_2,0,0,0,param_4,0,10,&UNK_0c5c219d,0x24);
      iVar4 = FUN_0c408ae0();
      if (iVar4 == 0) goto code_r0x0c502cd4;
    }
    else {
      if (9 < (int)param_3) {
        iVar15 = FUN_0c50228c(param_1,param_2,0,0,0,param_4,0,6,&UNK_0c5c219d,0x24);
        return iVar15;
      }
      uVar2 = FUN_0c4f9360(param_3);
      uVar13 = FUN_0c125c54(0x2cbb7114,0x2cbb70fc,param_3);
      FUN_0c12a8bc(acStack_68,0x40,uVar13,param_3,uVar2);
      uVar16 = param_3;
      if (param_3 != uVar5) {
        uVar16 = uRam200d80a4;
      }
      uRam200d80a4 = uVar16;
      iVar15 = 6;
      iVar3 = FUN_0c50228c(param_1,param_2,0,acStack_68,0,param_4,param_3 == uVar5,6,&UNK_0c5c219d,
                           0x24);
      iVar4 = FUN_0c408ae0();
      if (iVar4 == 0) {
        return iVar3;
      }
    }
    func_0x0c4c82d0(iVar4,0x200007d1,0);
    func_0x0c4c8d78(iVar4,0x200007d1,0);
    func_0x0c4c8090(iVar4);
    func_0x0c4c8bf8(iVar4,3);
    if (iVar15 != 10) {
      return iVar3;
    }
code_r0x0c502cd4:
    func_0x0c4c91b0(iVar3,7);
    iVar15 = FUN_0c5023b4(iVar3,param_2,*param_4);
    if (iVar15 == 0) {
      FUN_0c408ad0(iVar3);
    }
    else {
      func_0x0c4c8830(iVar15,2,0);
      uVar2 = FUN_0c408ad0(iVar3);
      func_0x0c4c9188(uVar2,9,0);
    }
    func_0x0c4c93c0(param_1,0x84,0);
    return iVar3;
  case 0x3a:
    puVar11 = auStack_a8;
    pcVar8 = acStack_68;
    func_0x0c4c8980(puVar11,0,0x40);
    func_0x0c4c8980(pcVar8,0,0x40);
    uVar2 = *(undefined4 *)(param_4[1] + 0x1c);
    if ((param_3 == 0) || (param_3 == 6)) {
      uVar13 = FUN_0c4f79a4();
      uVar5 = FUN_0c4f7e94(uVar2,0x3a);
      uVar10 = 0;
      puVar9 = &UNK_0c5c1a75;
      uVar5 = (uVar5 ^ 1) & 0xff;
    }
    else {
      puVar1 = (undefined4 *)FUN_0c4f79b4(uVar2,param_3 - 1 & 0xffff);
      uVar10 = *puVar1;
      uVar13 = FUN_0c4f7af4(puVar1,uVar10,9);
      FUN_0c4f9714(uVar2,puVar1,puVar11,0x40);
      uVar5 = FUN_0c4f7d2c(puVar1);
      puVar9 = &UNK_0c5c1dad;
    }
    if (acStack_68[0] == '\0') {
      pcVar8 = (char *)0x0;
    }
    if ((auStack_a8[0] & 0xff) == 0) {
      puVar11 = (uint *)0x0;
    }
    param_2 = FUN_0c50228c(param_1,param_2,pcVar8,uVar13,puVar11,param_4,uVar5,6,puVar9,uVar10);
    if (param_2 == 0) {
      return 0;
    }
    if (param_3 == 0) {
      return param_2;
    }
    uVar2 = func_0x0c4c81e0(param_2,0);
    func_0x0c4c8628(uVar2,1,0x30);
    func_0x0c4c8770(uVar2,0);
    break;
  case 0x3e:
    puVar11 = auStack_a8;
    pcVar8 = acStack_68;
    func_0x0c4c8980(puVar11,0,0x40);
    func_0x0c4c8980(pcVar8,0,0x40);
    uVar13 = *(undefined4 *)(param_4[1] + 0x1c);
    puVar1 = (undefined4 *)FUN_0c4f7768(uVar13,0x3e,param_3 & 0xffff);
    uVar10 = *puVar1;
    uVar2 = FUN_0c4f7af4(puVar1,uVar10,9);
    FUN_0c4f9714(uVar13,puVar1,puVar11,0x40);
    uVar13 = FUN_0c4f7d2c(puVar1);
    if (acStack_68[0] == '\0') {
      pcVar8 = (char *)0x0;
    }
    if ((char)auStack_a8[0] == '\0') {
      puVar11 = (uint *)0x0;
    }
    param_2 = FUN_0c50228c(param_1,param_2,pcVar8,uVar2,puVar11,param_4,uVar13,6,&UNK_0c5c1dad,
                           uVar10);
    if (param_2 == 0) {
      return 0;
    }
    uVar2 = func_0x0c4c81e0(param_2,0);
    func_0x0c4c8628(uVar2,1,0x30);
    func_0x0c4c8770(uVar2,0);
  }
  func_0x0c4c8cb8(uVar2,0x404040,0);
  func_0x0c4c9188(uVar2,7,0xff,0);
LAB_0c5027ca:
  return param_2;
}


