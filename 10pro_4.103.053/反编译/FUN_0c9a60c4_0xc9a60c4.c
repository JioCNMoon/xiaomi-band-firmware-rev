// FUN_0c9a60c4 @ 0xc9a60c4  (thumb)

void FUN_0c9a60c4(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cStack_c8;
  char cStack_c7;
  uint uStack_c4;
  uint uStack_c0;
  byte bStack_bc;
  
  cVar1 = cRam2011efe4;
  switch(param_1) {
  case 0x80:
    cStack_c8 = *param_2;
    if (cStack_c8 == '\0') {
      uRam2011efed = 1;
      uRam2011eff4 = *(uint *)(param_2 + 8);
      cStack_c7 = param_2[1];
      uRam2011eff0 = *(uint *)(param_2 + 4);
      bStack_bc = param_2[0xc];
      if ((int)((uint)bStack_bc << 0x1f) < 0) {
        uVar4 = bRam2011f008 | 0x44;
      }
      else {
        uVar4 = bRam2011f008 & 0xfffffffb | 0x40;
      }
      bRam2011f008 = (byte)uVar4;
      uStack_c4 = uRam2011eff0;
      uStack_c0 = uRam2011eff4;
      if (bRam2011efc1 == 2) {
        if (iRam2011eff8 != 0) {
          FUN_0c9917bc();
          iRam2011eff8 = 0;
        }
        iRam2011effc = 0;
        if (cVar1 == '\x04') {
          iVar2 = FUN_0c9b05e4();
          cStack_c8 = (char)iVar2;
          if (iVar2 == 0) {
            return;
          }
        }
        else {
          cStack_c8 = '\x03';
        }
        bRam2011f008 = bRam2011f008 & 0xef;
        FUN_0c99e4b4(0x2c,&cStack_c8);
      }
      else if (bRam2011efc1 == 3) {
        cVar1 = '\x03';
        if (-1 < (int)(uVar4 << 0x1d)) {
          if (uRam2011eff0 < uRam2011f004) {
            cVar1 = -0x20;
          }
          else if (cRam2011efe4 == '\x04') {
            iVar2 = FUN_0c9b065c(uRam2011f004 & 0xffff,uRam2011f000);
            cVar1 = (char)iVar2;
            if (iVar2 == 0) {
              return;
            }
          }
        }
        cStack_c8 = cVar1;
        bRam2011f008 = bRam2011f008 & 0xef;
        FUN_0c99e4b4(0x2d,&cStack_c8);
      }
      else {
        bRam2011f008 = bRam2011f008 & 0xef;
        bRam2011efc1 = 7;
        FUN_0c99e4b4(0x2e,&cStack_c8);
      }
    }
    else {
      bRam2011f008 = bRam2011f008 & 0xef;
      uRam2011efed = 2;
      cStack_c8 = *param_2;
      if (bRam2011efc1 == 2) {
        FUN_0c99e4b4(0x2c,&cStack_c8);
      }
      else if (bRam2011efc1 == 3) {
        FUN_0c99e4b4(0x2d,&cStack_c8);
      }
      else if (bRam2011efc1 == 1) {
        cStack_c7 = param_2[1];
        if (cStack_c8 == -0x4e) {
          bStack_bc = '\b';
          uStack_c4 = 0;
          uStack_c0 = 0;
        }
        else {
          uRam2011eff4 = *(uint *)(param_2 + 8);
          uRam2011eff0 = *(uint *)(param_2 + 4);
          bStack_bc = param_2[0xc];
          uStack_c4 = uRam2011eff0;
          uStack_c0 = uRam2011eff4;
        }
        FUN_0c99e4b4(0x2e,&cStack_c8);
      }
      bRam2011efc1 = 7;
    }
    break;
  case 0x81:
    uRam2011eff4 = *(uint *)(param_2 + 8);
    iRam2011eff8 = FUN_0c9917ac();
    if (iRam2011eff8 == 0) {
      *param_2 = '\x03';
    }
    break;
  case 0x82:
    if (bRam2011efc1 == 2) {
      if ((param_2 != (char *)0x0) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
        func_0x0cbbb388(iRam2011eff8 + iRam2011effc,*(ushort *)(iVar2 + 4) + 8 + iVar2,
                        *(undefined2 *)(iVar2 + 2));
        iRam2011effc = (uint)*(ushort *)(*(int *)(param_2 + 4) + 2) + iRam2011effc;
        FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
    }
    else {
      cStack_c8 = *param_2;
      if ((cStack_c8 != -0x4e) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
        uStack_c4 = *(ushort *)(iVar2 + 4) + 8 + iVar2;
        bRam2011f008 = bRam2011f008 & 0xef;
        uStack_c0 = CONCAT22(uStack_c0._2_2_,*(undefined2 *)(iVar2 + 2));
        FUN_0c99e4b4(9,&cStack_c8);
        FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
    }
    break;
  case 0x83:
    if (bRam2011efc1 == 2) {
      if ((param_2 != (char *)0x0) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
        func_0x0cbbb388(iRam2011eff8 + iRam2011effc,*(ushort *)(iVar2 + 4) + 8 + iVar2,
                        *(undefined2 *)(iVar2 + 2));
        iRam2011effc = (uint)*(ushort *)(*(int *)(param_2 + 4) + 2) + iRam2011effc;
        FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      cStack_c8 = FUN_0c99fda0(iRam2011eff8,uRam2011eff4);
      uStack_c4 = uRam2011eff4;
      uStack_c0 = iRam2011eff8;
    }
    else {
      cStack_c8 = *param_2;
      if ((cStack_c8 != -0x4e) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
        uStack_c4 = *(ushort *)(iVar2 + 4) + 8 + iVar2;
        bRam2011f008 = bRam2011f008 & 0xef;
        uStack_c0 = CONCAT22(uStack_c0._2_2_,*(undefined2 *)(iVar2 + 2));
        FUN_0c99e4b4(9,&cStack_c8);
        FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      cStack_c8 = '\0';
    }
    bRam2011f008 = bRam2011f008 & 0xef;
    bRam2011efc1 = 7;
    FUN_0c99e4b4(0x2c,&cStack_c8);
    if (iRam2011eff8 != 0) {
      FUN_0c9917bc();
      iRam2011eff8 = 0;
    }
    break;
  case 0x84:
    if ((bRam2011efc1 == 2) && (iRam2011eff8 != 0)) {
      FUN_0c9917bc();
      iRam2011eff8 = 0;
    }
    bRam2011efc1 = 7;
    bRam2011f008 = bRam2011f008 & 0xef;
    cStack_c8 = *param_2;
    FUN_0c99e4b4(0x2c,&cStack_c8);
    break;
  case 0x85:
  case 0x86:
    uVar3 = (uint)bRam2011efc1;
    uVar4 = uVar3;
    if (uVar3 == 3) {
      uVar4 = uRam2011f004;
    }
    bRam2011efc1 = 7;
    if (uVar3 == 3) {
      uRam2011eff4 = uVar4;
    }
    if (param_1 != 0x85) {
      param_2 = (char *)0x3;
    }
    cStack_c8 = (char)param_2;
    if (param_1 == 0x85) {
      cStack_c8 = '\0';
    }
    bRam2011f008 = bRam2011f008 & 0xef;
    FUN_0c99e4b4(0x2d,&cStack_c8);
    return;
  case 0x87:
    cStack_c8 = *param_2;
    FUN_0c99e4b4(0x12,&cStack_c8);
    bRam2011efc1 = 7;
    bRam2011f008 = bRam2011f008 & 0xef;
    return;
  case 0x8b:
    bRam2011efc1 = 7;
    bRam2011f008 = bRam2011f008 & 0xef;
    uRam2011eff4 = *(uint *)(param_2 + 8);
    uRam2011eff0 = *(uint *)(param_2 + 4);
    cStack_c8 = *param_2;
    if (cStack_c8 != '\0') {
      cStack_c8 = '\x03';
    }
    FUN_0c99e4b4(0x10,&cStack_c8);
    return;
  }
  return;
}


