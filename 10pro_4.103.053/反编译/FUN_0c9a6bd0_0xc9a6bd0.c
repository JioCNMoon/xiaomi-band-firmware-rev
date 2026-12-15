// FUN_0c9a6bd0 @ 0xc9a6bd0  (thumb)

void FUN_0c9a6bd0(uint param_1,char *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char acStack_174 [172];
  char cStack_c8;
  char cStack_c7;
  char cStack_c5;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  byte bStack_b4;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  uVar1 = uStack_c0._2_2_;
  if (param_1 < 0x4c) {
    acStack_174[0] = *param_2;
    cVar4 = acStack_174[0];
    switch(param_1) {
    case 0x40:
      if ((acStack_174[0] != -0x4e) && (iVar3 = *(int *)(param_2 + 4), iVar3 != 0)) {
        uStack_c4 = *(ushort *)(iVar3 + 4) + 8 + iVar3;
        uStack_c0 = CONCAT22(uStack_c0._2_2_,*(undefined2 *)(iVar3 + 2));
        cStack_c8 = acStack_174[0];
        FUN_0c99e4b4(9,&cStack_c8);
        FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      bRam2011f06d = bRam2011f06d & 0xef;
      FUN_0c99e4b4(0xb,acStack_174);
      return;
    case 0x41:
      bRam2011f06d = bRam2011f06d & 0xef;
      FUN_0c99e4b4(0xc,acStack_174);
      return;
    case 0x42:
      bRam2011f06d = bRam2011f06d & 0xef;
      FUN_0c99e4b4(10,acStack_174);
      return;
    case 0x43:
      goto FUN_0c9a6d86;
    case 0x44:
      uVar2 = (uint)bRam2011f00c;
      if (uVar2 == 6) {
        bRam2011f03c = bRam2011f03c | 1;
        cVar4 = *param_2;
      }
      else {
        cVar4 = acStack_174[0];
        if (uVar2 == 7) {
          bRam2011f03c = bRam2011f03c | 2;
          cVar4 = *param_2;
        }
      }
      if (cVar4 == '\0') {
        cStack_c7 = param_2[1];
        cStack_c5 = param_2[2];
        bRam2011f06d = bRam2011f06d & 0xef;
        cStack_c8 = '\0';
        FUN_0c99e4b4(7,&cStack_c8);
        if (*param_2 == '\0') {
          return;
        }
        uVar2 = (uint)bRam2011f00c;
      }
      bRam2011f06d = bRam2011f06d & 0xef;
      cStack_c8 = '\x03';
      if (1 < uVar2 - 6) {
        return;
      }
      FUN_0c99e4b4(7,&cStack_c8);
      return;
    case 0x45:
      if (acStack_174[0] == '\0') {
        acStack_174[0] = FUN_0c99fda0(iRam2011f048,uRam2011f044);
      }
      FUN_0c99e4b4(0xb,acStack_174);
      if (iRam2011f048 != 0) {
        FUN_0c9917bc();
        iRam2011f048 = 0;
      }
      bRam2011f06d = bRam2011f06d & 0xef;
      return;
    case 0x46:
      bRam2011f06d = bRam2011f06d & 0xef;
      acStack_174[0] = *param_2;
      if (acStack_174[0] != '\0') {
        acStack_174[0] = '\x03';
      }
      if (bRam2011f00c == 2) {
        uRam2011f044 = uRam2011f054;
      }
      FUN_0c99e4b4(0xc,acStack_174);
      return;
    default:
      return;
    case 0x48:
FUN_0c9a6cc6:
      cStack_c8 = cVar4;
      if (cStack_c8 != -0x4e) {
        iVar3 = *(int *)(param_2 + 4);
        if (iVar3 != 0) {
          uStack_c4 = *(ushort *)(iVar3 + 4) + 8 + iVar3;
          uStack_c0 = CONCAT22(uStack_c0._2_2_,*(undefined2 *)(iVar3 + 2));
          FUN_0c99e4b4(9,&cStack_c8);
          FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
          cStack_c8 = *param_2;
          param_2[4] = '\0';
          param_2[5] = '\0';
          param_2[6] = '\0';
          param_2[7] = '\0';
        }
        if (cStack_c8 == -0x1b) {
          return;
        }
      }
      bRam2011f06d = bRam2011f06d & 0xef;
      return;
    case 0x4b:
      FUN_0c99e4b4(0x22,acStack_174);
      return;
    }
  }
  if (param_1 < 0x6b) {
    switch(param_1) {
    case 0x60:
      if (*param_2 == '\0') {
        FUN_0c99fda0(iRam2011f048,uRam2011f044);
      }
      else if (bRam2011f00c == 1) {
        cStack_c8 = '\x03';
        FUN_0c99e4b4(0xb,&cStack_c8);
      }
      if (iRam2011f048 != 0) {
        FUN_0c9917bc();
        iRam2011f048 = 0;
      }
      bRam2011f06d = bRam2011f06d & 0xef;
      cStack_c8 = *param_2;
      FUN_0c99e4b4(0xb,&cStack_c8);
      return;
    case 0x61:
      bRam2011f06d = bRam2011f06d & 0xef;
      cStack_c8 = *param_2;
      if (cStack_c8 != '\0') {
        cStack_c8 = '\x03';
      }
      if (bRam2011f00c == 2) {
        uRam2011f044 = uRam2011f054;
      }
      FUN_0c99e4b4(0xc,&cStack_c8);
      return;
    case 0x62:
      if (bRam2011f00c == 1) goto code_r0x0c9a7172;
      cStack_c8 = *param_2;
      if (cStack_c8 == -0x4e) {
        return;
      }
      iVar3 = *(int *)(param_2 + 4);
      if (iVar3 == 0) {
        return;
      }
      uStack_c4 = *(ushort *)(iVar3 + 4) + 8 + iVar3;
      uVar1 = *(undefined2 *)(iVar3 + 2);
      break;
    case 99:
      cVar4 = *param_2;
      goto FUN_0c9a6cc6;
    case 100:
      if (*param_2 == '\0') {
        uRam2011f03d = 1;
        uRam2011f044 = *(undefined4 *)(param_2 + 8);
        uStack_c0._1_3_ = CONCAT21(uVar1,param_2[1]);
        uStack_c0._0_1_ = 0;
        uRam2011f040 = *(undefined4 *)(param_2 + 4);
        bStack_b4 = param_2[0xc];
        if ((int)((uint)bStack_b4 << 0x1f) < 0) {
          bRam2011f06d = bRam2011f06d | 0x44;
        }
        else {
          bRam2011f06d = bRam2011f06d & 0xfb | 0x40;
        }
        uStack_bc = uRam2011f040;
        uStack_b8 = uRam2011f044;
        if (bRam2011f00c == 1) {
          iVar3 = FUN_0c9a6934();
          uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)iVar3);
          if (iVar3 != 0) {
            bRam2011f06d = bRam2011f06d & 0xef;
            FUN_0c99e4b4(0xb,&uStack_c0);
          }
        }
        else if (bRam2011f00c == 2) {
          iVar3 = FUN_0c9a69e8();
          uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)iVar3);
          if (iVar3 != 0) {
            bRam2011f06d = bRam2011f06d & 0xef;
            FUN_0c99e4b4(0xc,&uStack_c0);
          }
        }
        else {
          bRam2011f06d = bRam2011f06d & 0xef;
          bRam2011f00c = 0x25;
          FUN_0c99e4b4(8,&uStack_c0);
        }
        return;
      }
      bRam2011f06d = bRam2011f06d & 0xef;
      uRam2011f03d = 2;
      cVar4 = *param_2;
      uStack_c0 = CONCAT31(uStack_c0._1_3_,cVar4);
      if (bRam2011f00c == 1) {
        FUN_0c99fda0(0);
        FUN_0c99e4b4(0xb,&uStack_c0);
      }
      else if (bRam2011f00c == 2) {
        FUN_0c99e4b4(0xc,&uStack_c0);
      }
      else if (bRam2011f00c == 0) {
        uStack_c0 = CONCAT22(uVar1,CONCAT11(param_2[1],cVar4));
        if (cVar4 == -0x4e) {
          bStack_b4 = '\b';
          uStack_bc = 0;
          uStack_b8 = 0;
        }
        else {
          uRam2011f044 = *(undefined4 *)(param_2 + 8);
          uRam2011f040 = *(undefined4 *)(param_2 + 4);
          bStack_b4 = param_2[0xc];
          uStack_bc = uRam2011f040;
          uStack_b8 = uRam2011f044;
        }
        FUN_0c99e4b4(8,&uStack_c0);
      }
      bRam2011f00c = 0x25;
      return;
    default:
      return;
    case 0x67:
      bRam2011f06d = bRam2011f06d & 0xef;
      if (*param_2 == '\0') {
        uVar2 = (uint)(byte)param_2[1];
        uStack_c4 = *(uint *)(param_2 + 4);
      }
      else {
        uVar2 = 0;
        uStack_c4 = uVar2;
      }
      cStack_c8 = (char)uVar2;
      FUN_0c99e4dc(*param_2,&cStack_c8);
      return;
    case 0x6a:
      cStack_c8 = *param_2;
      FUN_0c99e4b4(0x22,&cStack_c8);
      return;
    }
code_r0x0c9a6f5e:
    uStack_c0 = CONCAT22(uStack_c0._2_2_,uVar1);
    FUN_0c99e4b4(9,&cStack_c8);
    FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
    param_2[4] = '\0';
    param_2[5] = '\0';
    param_2[6] = '\0';
    param_2[7] = '\0';
    return;
  }
  if (0x8c < param_1) {
    return;
  }
  func_0x0cbbb510(acStack_174,0,0xac);
  switch(param_1) {
  case 0x80:
    FUN_0c9a6ab0(param_2);
    break;
  case 0x82:
    if (bRam2011f00c == 1) {
code_r0x0c9a7172:
      iVar3 = *(int *)(param_2 + 4);
      if (iVar3 == 0) {
        return;
      }
      func_0x0cbbb388(iRam2011f048 + iRam2011f04c,iVar3 + *(ushort *)(iVar3 + 4) + 8,
                      *(undefined2 *)(iVar3 + 2));
      iRam2011f04c = (uint)*(ushort *)(*(int *)(param_2 + 4) + 2) + iRam2011f04c;
      FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      return;
    }
    cStack_c8 = *param_2;
    if (cStack_c8 == -0x4e) {
      return;
    }
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 == 0) {
      return;
    }
    uStack_c4 = *(ushort *)(iVar3 + 4) + 8 + iVar3;
    uVar1 = *(undefined2 *)(iVar3 + 2);
    goto code_r0x0c9a6f5e;
  case 0x83:
    if (bRam2011f00c == 1) {
      iVar3 = *(int *)(param_2 + 4);
      if (iVar3 != 0) {
        func_0x0cbbb388(iRam2011f048 + iRam2011f04c,*(ushort *)(iVar3 + 4) + 8 + iVar3,
                        *(undefined2 *)(iVar3 + 2));
        iRam2011f04c = (uint)*(ushort *)(*(int *)(param_2 + 4) + 2) + iRam2011f04c;
        FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      FUN_0c99fda0(iRam2011f048,uRam2011f044);
      if (iRam2011f048 != 0) {
        FUN_0c9917bc();
        iRam2011f048 = 0;
      }
    }
    else if ((*param_2 != -0x4e) && (iVar3 = *(int *)(param_2 + 4), iVar3 != 0)) {
      uStack_c4 = *(ushort *)(iVar3 + 4) + 8 + iVar3;
      uStack_c0 = CONCAT22(uStack_c0._2_2_,*(undefined2 *)(iVar3 + 2));
      cStack_c8 = *param_2;
      FUN_0c99e4b4(9,&cStack_c8);
      FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
    }
    acStack_174[0] = '\0';
    goto code_r0x0c9a7094;
  case 0x84:
    if ((bRam2011f00c == 1) && (iRam2011f048 != 0)) {
      FUN_0c9917bc();
      iRam2011f048 = 0;
    }
    acStack_174[0] = '\x03';
code_r0x0c9a7094:
    bRam2011f06d = bRam2011f06d & 0xef;
    bRam2011f00c = 0x25;
    FUN_0c99e4b4(0xb,acStack_174);
    break;
  case 0x85:
  case 0x86:
    if (bRam2011f00c == 2) {
      uRam2011f044 = uRam2011f054;
    }
    if (param_1 != 0x85) {
      acStack_174[0] = '\x03';
    }
    bRam2011f00c = 0x25;
    bRam2011f06d = bRam2011f06d & 0xef;
    FUN_0c99e4b4(0xc,acStack_174);
    break;
  case 0x89:
    cStack_c8 = *param_2;
    if (cStack_c8 != -0x4e) {
      iVar3 = *(int *)(param_2 + 4);
      if (iVar3 != 0) {
        uStack_c4 = *(ushort *)(iVar3 + 4) + 8 + iVar3;
        uStack_c0 = CONCAT22(uStack_c0._2_2_,*(undefined2 *)(iVar3 + 2));
        FUN_0c99e4b4(9,&cStack_c8);
        FUN_0c99cc54(*(undefined4 *)(param_2 + 4));
        cStack_c8 = *param_2;
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      if (cStack_c8 == -0x1b) {
        return;
      }
    }
    goto code_r0x0c9a7032;
  case 0x8a:
    acStack_174[0] = *param_2;
    FUN_0c99e4b4(0x22,acStack_174);
code_r0x0c9a7032:
    bRam2011f00c = 0x25;
    bRam2011f06d = bRam2011f06d & 0xef;
    break;
  case 0x8b:
    bRam2011f00c = 0x25;
    bRam2011f06d = bRam2011f06d & 0xef;
    uRam2011f044 = *(undefined4 *)(param_2 + 8);
    uRam2011f040 = *(undefined4 *)(param_2 + 4);
    acStack_174[0] = *param_2;
    if (acStack_174[0] != '\0') {
      acStack_174[0] = '\x03';
    }
    FUN_0c99e4b4(0x10,acStack_174);
  }
  return;
FUN_0c9a6d86:
  if ((((acStack_174[0] == '\0') || (acStack_174[0] == -0x4e)) ||
      ((acStack_174[0] == '\x03' && ((param_2[0xc] == '\b' || (cRam2011f058 == 'L')))))) ||
     (cRam2011f06c == '\x01')) {
    cRam2011f06c = 0;
    FUN_0c9a6ab0(param_2);
    return;
  }
  cRam2011f06c = 1;
  if (cRam2011f030 == '\x02') {
    if (cRam2011f032 != '\0') {
      cStack_c8 = '\x03';
      goto code_r0x0c9a6dc8;
    }
    iVar3 = FUN_0c9ae1ec();
  }
  else if (cRam2011f030 == '\x03') {
    iVar3 = FUN_0c9af67c();
  }
  else {
    if (cRam2011f030 != '\x04') {
      cStack_c8 = -0x16;
      goto code_r0x0c9a6dc8;
    }
    iVar3 = FUN_0c9b054c();
  }
  cStack_c8 = (char)iVar3;
  if (iVar3 == 0) {
    return;
  }
code_r0x0c9a6dc8:
  bRam2011f06d = bRam2011f06d & 0xef;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = CONCAT31(uStack_bc._1_3_,8);
  FUN_0c99e4b4(8,&cStack_c8);
  return;
}


