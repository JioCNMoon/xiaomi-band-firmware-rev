// FUN_0c2fd1ec @ 0xc2fd1ec  (thumb)

int FUN_0c2fd1ec(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r5;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar7;
  undefined1 auStack_98 [116];
  
  psVar6 = (short *)*param_2;
  uVar3 = param_2[1];
  iVar4 = param_2[2];
  uVar5 = param_2[3];
  if (psVar6 == (short *)0x0) {
    if (*(char *)(param_1 + 1) != '\x01') {
      if (*(char *)(param_1 + 1) == '\x02') {
        return -0x26;
      }
      return -0x59;
    }
    uVar7 = *(uint *)(param_1 + 4);
    if ((uVar7 != 0) && (iVar4 != 0)) {
      if (*(char *)(uVar7 + 0x23) != '\x05') {
        if (*(char *)(uVar7 + 0x23) == '\x04') {
          return -0xb;
        }
        return -0x6b;
      }
      if (*(int *)(uVar7 + 0x50) == 0) {
        return -0x6b;
      }
      iVar1 = ftp_entry_path(uVar7 + 200);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar4 = FUN_0c2f6d38(uVar7 + 0x40,iVar4,uVar5,0);
      FUN_0c069e8c(uVar7 + 200);
      return iVar4;
    }
    uVar2 = 0xb2;
    uVar3 = 1;
  }
  else {
    unaff_r5 = *(int *)(param_1 + 4);
    if ((*psVar6 != 1) || (uVar3 < 2)) {
      return -0x61;
    }
    if ((*(char *)(param_1 + 1) != '\x02') || (1 < *(byte *)(unaff_r5 + 0x23))) {
      return -0x6a;
    }
    uVar7 = 1;
    if (*(int *)(unaff_r5 + 0x50) == 0) goto LAB_0c2fd236;
    uVar2 = 0x134;
  }
  FUN_0c064b8a(0x2c6f081f,uVar2,0);
LAB_0c2fd236:
  if (uVar3 < 4) {
    iVar1 = -0xe;
  }
  else {
    FUN_0c2f6bb8(psVar6 + 1,auStack_98,0x2c7643c7,0xffffffff);
    iVar1 = FUN_0c2f6c72(auStack_98);
    if (-1 < iVar1) {
      if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x1d) << 0x1c)) {
        uVar7 = (uint)(param_3 << 0x19) >> 0x1f;
      }
      FUN_0c2f6bb8(psVar6 + 1,auStack_98,0x2c7643c7,0xffffffff);
      iVar1 = FUN_0c2fd094(unaff_r5,auStack_98,uVar7);
      if (iVar1 == 0) {
        iVar1 = FUN_0c2fa398(unaff_r5 + 0x40,0x1801,1);
        if (iVar1 == 0) {
          iVar1 = FUN_0c2fa398(unaff_r5 + 0x40,0x1802,2);
        }
      }
      if (-1 < iVar1) {
        iVar1 = ftp_entry_path(unaff_r5 + 200);
        if (-1 < iVar1) {
          iVar1 = FUN_0c2f6d38(unaff_r5 + 0x40,iVar4,uVar5,1);
          FUN_0c069e8c(unaff_r5 + 200);
        }
        FUN_0c2fa16c(unaff_r5 + 0x40);
        *(undefined4 *)(unaff_r5 + 0x50) = 0;
      }
    }
  }
  return iVar1;
}


