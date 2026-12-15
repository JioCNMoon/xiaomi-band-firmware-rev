// FUN_0c944a58 @ 0xc944a58  (thumb)

uint FUN_0c944a58(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  undefined8 uVar8;
  
  if (param_3 == 0) {
    FUN_0ca3dfe4(0x2cce3904,0x520);
  }
  else {
    iVar7 = *(int *)(param_3 + 0x54);
    if (iVar7 != 0) {
      (**(code **)(iVar7 + 0x10))(iVar7,0);
      iVar2 = FUN_0ca6c144(0,param_3 + 0x58,&UNK_0c945ef5,param_3,0);
      if (iVar2 != 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce3940,0x2ce0c7a0,iVar2);
      }
      (**(code **)(iVar7 + 0x14))(iVar7);
      return 0;
    }
  }
  uVar8 = FUN_0ca3dfe4(0x2cce3904,0x523);
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar7 = (int)uVar8;
  sVar1 = *(short *)(unaff_r6 + param_4);
  piVar4 = (int *)(iVar2 + -0x40);
  piVar5 = (int *)(iVar2 + -0x44);
  if (piVar5 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cce3904,0x962,0);
LAB_0c944bcc:
    FUN_0ca3dfe4(0x2cce3904,0x963);
    iVar7 = (int)sVar1;
LAB_0c944bd6:
    if (unaff_r6 < 0x13) {
LAB_0c944b7e:
      if (unaff_r6 < param_4) {
LAB_0c944bb8:
        *(undefined2 *)(iVar7 + 0x18) = 100;
        return 100;
      }
      FUN_0ca4ef40(0x1104,0,0x2cce39a0,0x2ce0c5a8,unaff_r8,*(undefined2 *)(iVar7 + 4));
      if ((unaff_r8 <= *(ushort *)(iVar7 + 4)) &&
         ((unaff_r8 < *(ushort *)(iVar7 + 4) ||
          (FUN_0ca4ef40(0x1104,0,0x2cce39e4,0x2ce0c5a8,unaff_r9,*(undefined2 *)(iVar7 + 0xc)),
          unaff_r9 <= *(ushort *)(iVar7 + 0xc))))) goto LAB_0c944bb8;
    }
LAB_0c944bda:
    iVar3 = *piVar5;
  }
  else {
    if (*piVar4 == 0) goto LAB_0c944bcc;
    if (*piVar5 == 0) {
      FUN_0ca3dfe4(0x2cce3904,0x964);
LAB_0c944be8:
      iVar3 = FUN_0ca3dfe4(0x2cce3904,0x53d);
LAB_0c944bf2:
      FUN_0ca3dfe4(0x2cce3904,0x53e,iVar3);
      goto LAB_0c944bfe;
    }
    if (*(char *)(iVar7 + 0x1a) != '\0') {
      return (uint)*(ushort *)(iVar7 + 0x18);
    }
    *(undefined2 *)(iVar7 + 0x18) = 0;
    iVar6 = *piVar4;
    if (iVar6 == 0) goto LAB_0c944be8;
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0c944bf2;
    if (*(char *)(iVar2 + -0x3c) == '\0') {
      unaff_r6 = (uint)*(ushort *)(iVar6 + 0x34);
      unaff_r8 = (uint)*(ushort *)(iVar6 + 0x38);
      unaff_r9 = (uint)*(ushort *)(iVar6 + 0x3c);
      FUN_0ca4ef40(0x1104,0,0x2cce3968,0x2ce0c5a8,unaff_r6,*(undefined2 *)(iVar7 + 2));
      param_4 = (uint)*(ushort *)(iVar7 + 2);
      if ((param_4 < 0x100) && (unaff_r6 <= param_4)) {
        if (param_4 == 0x12) goto LAB_0c944bd6;
        goto LAB_0c944b7e;
      }
      goto LAB_0c944bda;
    }
  }
  iVar6 = FUN_0ca58054(iVar3);
  *(int *)(iVar7 + 0x3c) = iVar6;
  if (iVar6 != 0) {
    func_0x0c595e30(iVar6,*piVar4,*piVar5);
    *(int *)(iVar7 + 0x38) = *piVar5;
    *(undefined1 *)(iVar7 + 0x40) = *(undefined1 *)(iVar2 + -0x3c);
    *(undefined1 *)(iVar7 + 0x1a) = 1;
    FUN_0ca6c144(1,iVar7 + 0x20,&UNK_0c945159,iVar7,0);
    return 0;
  }
LAB_0c944bfe:
  FUN_0ca4ef40(0x1103,0,0x2cce3a30,0x2ce0c6b4,0x2ce0c698,*piVar5);
  return 0xfffffff4;
}


