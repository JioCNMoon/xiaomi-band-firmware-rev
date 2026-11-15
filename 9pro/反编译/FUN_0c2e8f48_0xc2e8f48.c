//  @ 0xc2e8f48  (thumb)

int FUN_0c2e8f48(byte *param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  char cStack_6d;
  int iStack_6c;
  char acStack_68 [60];
  char cStack_2c;
  
  if ((cRam200b8d4c != '\0') && (iRam200ac8d8 != 0)) {
    iRam200ac8d8 = 0;
    return 0;
  }
  if (1 < bRam200cc6bc) {
    iRam200a1e50 = 0xffffffff;
    return -5;
  }
  func_0x0c4349f0(0x200d15c8,param_1,0xc);
  FUN_0c2e8b20();
  notifyAppError();
  iVar3 = iRam200a1e50;
  if (iRam200a1e50 < 0) {
LAB_0c2e8ffc:
    puVar9 = *(uint **)((uint)*param_1 * 4 + 0x2c6ed288);
    if ((bRam200cc6bc == 1) && (*param_1 == 9)) {
      puVar9 = (uint *)0x2c6eca28;
    }
    else if (puVar9 == (uint *)0x0) goto LAB_0c2e90d8;
    uVar7 = *puVar9;
    if (0x10 < uVar7) {
      func_0x0c06b0e8(3,0x2c6e9bfa,0x2c6e9067,0x2c6ebbd7,uVar7,0x10);
      uVar7 = 0x10;
    }
    if (param_1[8] == 0) {
      uRam200d0f00 = (undefined1)puVar9[1];
    }
    else {
      uRam200d0f00 = 0xff;
    }
    if (cRam200ce642 != '\0') {
      uRam200d0f00 = 0;
    }
    uRam200d0efc = uVar7;
    func_0x0c4349f0(0x200d0f04,puVar9 + 2,uVar7 * 0x1c);
    uVar7 = uRam200d0efc;
    if (bRam200cc6bc == 0) {
      pfVar6 = (float *)0x200d0efc;
      for (uVar8 = 0; uVar8 != uVar7; uVar8 = uVar8 + 1) {
        pfVar1 = pfVar6 + 7;
        pfVar6 = pfVar6 + 7;
        *pfVar6 = *pfVar1 * 0.65;
      }
    }
    iStack_6c = 0;
    acStack_68[0] = '\0';
    acStack_68[1] = '\0';
    acStack_68[2] = '\0';
    acStack_68[3] = '\0';
    acStack_68[4] = -4;
    acStack_68[5] = '\x0e';
    acStack_68[6] = '\r';
    acStack_68[7] = ' ';
    if ((-1 < iRam200d1278) && (iVar3 = func_0x0c2fe1b4(iRam200d1278,0x3108,5), iVar3 < 0)) {
      puVar4 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c6e9c24,0x2c6e9067,0x2c6ebabd,*puVar4);
    }
    FUN_0c2e8d24(&iStack_6c);
    FUN_0c2e8adc();
    iVar3 = 0;
  }
  else {
    uVar10 = 0x18;
    func_0x0c06b0e8(6,0x2c6e9b47,0x2c6e9067,0x2c6ec2fd,0x18);
    cStack_6d = '\0';
    iVar2 = func_0x0c3b7514(0x2c6c1844,0x2c6c18bd,&cStack_6d,1);
    if (iVar2 != 1) {
      func_0x0c06b0e8(3,0x2c6e9b6a,0x2c68b293,0x2c6eba60,uVar10);
    }
    if (cStack_6d == '\0') {
      iVar2 = func_0x0c07110c(1,0x194);
      if (iVar2 != 0) {
        func_0x0c4349c0(iVar2,0,0x194);
        iVar5 = func_0x0c283ebc(&iStack_6c);
        if (((-1 < iVar5) && (cStack_2c != '\0')) && (iVar5 = func_0x0c283e78(iVar2), -1 < iVar5)) {
          func_0x0c06b0e8(6,0x2c6e9bc6,0x2c6e9067,0x2c6ec2fd,iVar3);
          iVar5 = 0;
          do {
            if ((&iStack_6c)[iVar5 * 2] == iVar3) {
              if (acStack_68[iVar5 * 8] != '\0') {
                iVar3 = FUN_0c2e8d6c(iVar3);
                iVar3 = iVar3 >> 0x1f;
                goto LAB_0c2e9140;
              }
              break;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != 8);
        }
        iVar3 = -1;
LAB_0c2e9140:
        func_0x0c070790(iVar2);
        goto LAB_0c2e8ff8;
      }
      func_0x0c06b0e8(3,0x2c6e9ba6,0x2c6e9067,0x2c6ec2fd,uVar10);
    }
    else {
      func_0x0c06b0e8(6,0x2c6e9b8c,0x2c6e9067,0x2c6ec2fd,uVar10);
      iVar3 = FUN_0c2e8d6c(iVar3,0);
      iVar3 = iVar3 >> 0x1f;
      func_0x0c283efc(0);
LAB_0c2e8ff8:
      if (iVar3 != 0) goto LAB_0c2e8ffc;
    }
    func_0x0c06b0e8(6,0x2c6e9bda,0x2c6e9067,0x2c6ebbd7);
LAB_0c2e90d8:
    iVar3 = -(uint)(iRam200d15c4 == 0);
  }
  iRam200a1e50 = 0xffffffff;
  return iVar3;
}


