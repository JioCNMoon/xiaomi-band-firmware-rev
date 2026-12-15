// FUN_0c944ad8 @ 0xc944ad8  (thumb)

uint FUN_0c944ad8(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cce3904,0x962,0);
LAB_0c944bcc:
    FUN_0ca3dfe4(0x2cce3904,0x963);
    param_1 = unaff_r5;
LAB_0c944bd6:
    if (unaff_r6 < 0x13) {
LAB_0c944b7e:
      if (unaff_r6 < param_4) {
LAB_0c944bb8:
        *(undefined2 *)(param_1 + 0x18) = 100;
        return 100;
      }
      FUN_0ca4ef40(0x1104,0,0x2cce39a0,0x2ce0c5a8,unaff_r8,*(undefined2 *)(param_1 + 4));
      if ((unaff_r8 <= *(ushort *)(param_1 + 4)) &&
         ((unaff_r8 < *(ushort *)(param_1 + 4) ||
          (FUN_0ca4ef40(0x1104,0,0x2cce39e4,0x2ce0c5a8,unaff_r9,*(undefined2 *)(param_1 + 0xc)),
          unaff_r9 <= *(ushort *)(param_1 + 0xc))))) goto LAB_0c944bb8;
    }
LAB_0c944bda:
    iVar1 = *param_2;
  }
  else {
    if (param_2[1] == 0) goto LAB_0c944bcc;
    if (*param_2 == 0) {
      FUN_0ca3dfe4(0x2cce3904,0x964);
LAB_0c944be8:
      iVar1 = FUN_0ca3dfe4(0x2cce3904,0x53d);
LAB_0c944bf2:
      FUN_0ca3dfe4(0x2cce3904,0x53e,iVar1);
      goto LAB_0c944bfe;
    }
    if (*(char *)(param_1 + 0x1a) != '\0') {
      return (uint)*(ushort *)(param_1 + 0x18);
    }
    *(undefined2 *)(param_1 + 0x18) = 0;
    iVar2 = param_2[1];
    if (iVar2 == 0) goto LAB_0c944be8;
    iVar1 = *param_2;
    if (iVar1 == 0) goto LAB_0c944bf2;
    if ((char)param_2[2] == '\0') {
      unaff_r6 = (uint)*(ushort *)(iVar2 + 0x34);
      unaff_r8 = (uint)*(ushort *)(iVar2 + 0x38);
      unaff_r9 = (uint)*(ushort *)(iVar2 + 0x3c);
      FUN_0ca4ef40(0x1104,0,0x2cce3968,0x2ce0c5a8,unaff_r6,*(undefined2 *)(param_1 + 2));
      param_4 = (uint)*(ushort *)(param_1 + 2);
      if ((param_4 < 0x100) && (unaff_r6 <= param_4)) {
        if (param_4 == 0x12) goto LAB_0c944bd6;
        goto LAB_0c944b7e;
      }
      goto LAB_0c944bda;
    }
  }
  iVar2 = FUN_0ca58054(iVar1);
  *(int *)(param_1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    func_0x0c595e30(iVar2,param_2[1],*param_2);
    *(int *)(param_1 + 0x38) = *param_2;
    *(char *)(param_1 + 0x40) = (char)param_2[2];
    *(undefined1 *)(param_1 + 0x1a) = 1;
    FUN_0ca6c144(1,param_1 + 0x20,&UNK_0c945159,param_1,0);
    return 0;
  }
LAB_0c944bfe:
  FUN_0ca4ef40(0x1103,0,0x2cce3a30,0x2ce0c6b4,0x2ce0c698,*param_2);
  return 0xfffffff4;
}


