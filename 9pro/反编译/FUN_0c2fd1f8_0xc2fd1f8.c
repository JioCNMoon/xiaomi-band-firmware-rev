// FUN_0c2fd1f8 @ 0xc2fd1f8  (thumb)

int FUN_0c2fd1f8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r5;
  int iVar4;
  undefined4 uVar5;
  short *unaff_r9;
  uint uVar6;
  int unaff_r11;
  
  uVar3 = *(uint *)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 8);
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  if (unaff_r9 == (short *)0x0) {
    if (*(char *)(param_1 + 1) != '\x01') {
      if (*(char *)(param_1 + 1) == '\x02') {
        return -0x26;
      }
      return -0x59;
    }
    uVar6 = *(uint *)(param_1 + 4);
    if ((uVar6 != 0) && (iVar4 != 0)) {
      if (*(char *)(uVar6 + 0x23) != '\x05') {
        if (*(char *)(uVar6 + 0x23) == '\x04') {
          return -0xb;
        }
        return -0x6b;
      }
      if (*(int *)(uVar6 + 0x50) == 0) {
        return -0x6b;
      }
      iVar1 = ftp_entry_path(uVar6 + 200);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar4 = FUN_0c2f6d38(uVar6 + 0x40,iVar4,uVar5);
      FUN_0c069e8c(uVar6 + 200);
      return iVar4;
    }
    uVar2 = 0xb2;
    uVar3 = 1;
  }
  else {
    unaff_r5 = *(int *)(param_1 + 4);
    if ((*unaff_r9 != 1) || (uVar3 < 2)) {
      return -0x61;
    }
    if ((*(char *)(param_1 + 1) != '\x02') || (1 < *(byte *)(unaff_r5 + 0x23))) {
      return -0x6a;
    }
    uVar6 = 1;
    if (*(int *)(unaff_r5 + 0x50) == 0) goto LAB_0c2fd236;
    uVar2 = 0x134;
  }
  FUN_0c064b8a(0x2c6f081f,uVar2,0);
LAB_0c2fd236:
  if (uVar3 < 4) {
    iVar1 = -0xe;
  }
  else {
    FUN_0c2f6bb8(unaff_r9 + 1,&stack0x00000000,0x2c7643c7,0xffffffff);
    iVar1 = FUN_0c2f6c72(&stack0x00000000);
    if (-1 < iVar1) {
      if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x1d) << 0x1c)) {
        uVar6 = (uint)(unaff_r11 << 0x19) >> 0x1f;
      }
      FUN_0c2f6bb8(unaff_r9 + 1,&stack0x00000000,0x2c7643c7,0xffffffff);
      iVar1 = FUN_0c2fd094(unaff_r5,&stack0x00000000,uVar6);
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


