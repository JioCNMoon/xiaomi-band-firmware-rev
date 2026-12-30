// FUN_0c669bdc @ 0xc669bdc  (thumb)

void FUN_0c669bdc(int param_1,char *param_2)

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
  
  cVar1 = cRam2012847c;
  switch(param_1) {
  case 0x80:
    cStack_c8 = *param_2;
    if (cStack_c8 == '\0') {
      uRam20128485 = 1;
      uRam2012848c = *(uint *)(param_2 + 8);
      cStack_c7 = param_2[1];
      uRam20128488 = *(uint *)(param_2 + 4);
      bStack_bc = param_2[0xc];
      if ((int)((uint)bStack_bc << 0x1f) < 0) {
        uVar4 = bRam201284a0 | 0x44;
      }
      else {
        uVar4 = bRam201284a0 & 0xfffffffb | 0x40;
      }
      bRam201284a0 = (byte)uVar4;
      uStack_c4 = uRam20128488;
      uStack_c0 = uRam2012848c;
      if (bRam20128459 == 2) {
        if (iRam20128490 != 0) {
          FUN_0c6560e0();
          iRam20128490 = 0;
        }
        iRam20128494 = 0;
        if (cVar1 == '\x04') {
          iVar2 = FUN_0c6739e8();
          cStack_c8 = (char)iVar2;
          if (iVar2 == 0) {
            return;
          }
        }
        else {
          cStack_c8 = '\x03';
        }
        bRam201284a0 = bRam201284a0 & 0xef;
        FUN_0c662098(0x2c,&cStack_c8);
      }
      else if (bRam20128459 == 3) {
        cVar1 = '\x03';
        if (-1 < (int)(uVar4 << 0x1d)) {
          if (uRam20128488 < uRam2012849c) {
            cVar1 = -0x20;
          }
          else if (cRam2012847c == '\x04') {
            iVar2 = FUN_0c673a60(uRam2012849c & 0xffff,uRam20128498);
            cVar1 = (char)iVar2;
            if (iVar2 == 0) {
              return;
            }
          }
        }
        cStack_c8 = cVar1;
        bRam201284a0 = bRam201284a0 & 0xef;
        FUN_0c662098(0x2d,&cStack_c8);
      }
      else {
        bRam201284a0 = bRam201284a0 & 0xef;
        bRam20128459 = 7;
        FUN_0c662098(0x2e,&cStack_c8);
      }
    }
    else {
      bRam201284a0 = bRam201284a0 & 0xef;
      uRam20128485 = 2;
      cStack_c8 = *param_2;
      if (bRam20128459 == 2) {
        FUN_0c662098(0x2c,&cStack_c8);
      }
      else if (bRam20128459 == 3) {
        FUN_0c662098(0x2d,&cStack_c8);
      }
      else if (bRam20128459 == 1) {
        cStack_c7 = param_2[1];
        if (cStack_c8 == -0x4e) {
          bStack_bc = '\b';
          uStack_c4 = 0;
          uStack_c0 = 0;
        }
        else {
          uRam2012848c = *(uint *)(param_2 + 8);
          uRam20128488 = *(uint *)(param_2 + 4);
          bStack_bc = param_2[0xc];
          uStack_c4 = uRam20128488;
          uStack_c0 = uRam2012848c;
        }
        FUN_0c662098(0x2e,&cStack_c8);
      }
      bRam20128459 = 7;
    }
    break;
  case 0x81:
    uRam2012848c = *(uint *)(param_2 + 8);
    iRam20128490 = FUN_0c6560d4();
    if (iRam20128490 == 0) {
      *param_2 = '\x03';
    }
    break;
  case 0x82:
    if (bRam20128459 == 2) {
      if ((param_2 != (char *)0x0) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
        func_0x0c4c8db0(iRam20128490 + iRam20128494,iVar2 + *(ushort *)(iVar2 + 4) + 8,
                        *(undefined2 *)(iVar2 + 2));
        iRam20128494 = (uint)*(ushort *)(*(int *)(param_2 + 4) + 2) + iRam20128494;
        FUN_0c6608d8(*(undefined4 *)(param_2 + 4));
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
        bRam201284a0 = bRam201284a0 & 0xef;
        uStack_c0 = CONCAT22(uStack_c0._2_2_,*(undefined2 *)(iVar2 + 2));
        FUN_0c662098(9,&cStack_c8);
        FUN_0c6608d8(*(undefined4 *)(param_2 + 4));
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
    }
    break;
  case 0x83:
    if (bRam20128459 == 2) {
      if ((param_2 != (char *)0x0) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
        func_0x0c4c8db0(iRam20128490 + iRam20128494,iVar2 + *(ushort *)(iVar2 + 4) + 8,
                        *(undefined2 *)(iVar2 + 2));
        iRam20128494 = (uint)*(ushort *)(*(int *)(param_2 + 4) + 2) + iRam20128494;
        FUN_0c6608d8(*(undefined4 *)(param_2 + 4));
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      cStack_c8 = FUN_0c663930(iRam20128490,uRam2012848c);
      uStack_c4 = uRam2012848c;
      uStack_c0 = iRam20128490;
    }
    else {
      cStack_c8 = *param_2;
      if ((cStack_c8 != -0x4e) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
        uStack_c4 = *(ushort *)(iVar2 + 4) + 8 + iVar2;
        bRam201284a0 = bRam201284a0 & 0xef;
        uStack_c0 = CONCAT22(uStack_c0._2_2_,*(undefined2 *)(iVar2 + 2));
        FUN_0c662098(9,&cStack_c8);
        FUN_0c6608d8(*(undefined4 *)(param_2 + 4));
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      cStack_c8 = '\0';
    }
    bRam201284a0 = bRam201284a0 & 0xef;
    bRam20128459 = 7;
    FUN_0c662098(0x2c,&cStack_c8);
    if (iRam20128490 != 0) {
      FUN_0c6560e0();
      iRam20128490 = 0;
    }
    break;
  case 0x84:
    if ((bRam20128459 == 2) && (iRam20128490 != 0)) {
      FUN_0c6560e0();
      iRam20128490 = 0;
    }
    bRam20128459 = 7;
    bRam201284a0 = bRam201284a0 & 0xef;
    cStack_c8 = *param_2;
    FUN_0c662098(0x2c,&cStack_c8);
    break;
  case 0x85:
  case 0x86:
    uVar3 = (uint)bRam20128459;
    uVar4 = uVar3;
    if (uVar3 == 3) {
      uVar4 = uRam2012849c;
    }
    bRam20128459 = 7;
    if (uVar3 == 3) {
      uRam2012848c = uVar4;
    }
    if (param_1 != 0x85) {
      param_2 = (char *)0x3;
    }
    cStack_c8 = (char)param_2;
    if (param_1 == 0x85) {
      cStack_c8 = '\0';
    }
    bRam201284a0 = bRam201284a0 & 0xef;
    FUN_0c662098(0x2d,&cStack_c8);
    return;
  case 0x8b:
    bRam20128459 = 7;
    bRam201284a0 = bRam201284a0 & 0xef;
    uRam2012848c = *(uint *)(param_2 + 8);
    uRam20128488 = *(uint *)(param_2 + 4);
    cStack_c8 = *param_2;
    if (cStack_c8 != '\0') {
      cStack_c8 = '\x03';
    }
    FUN_0c662098(0x10,&cStack_c8);
    return;
  }
  return;
}


