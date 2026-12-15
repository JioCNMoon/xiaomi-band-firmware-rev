// romfs_seek @ 0xc6dfea8  (thumb)

int romfs_seek(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  
  iVar6 = iRam20109588;
  if (param_3 == (undefined1 *)0x0) {
    return param_1;
  }
  *(undefined1 *)(iRam20109588 + 8) = *param_3;
  func_0x0c595e30(iVar6 + 9,param_3 + 1);
  iVar6 = iRam20109588;
  uVar1 = param_3[0xb];
  *(undefined1 *)(iRam20109588 + 0x14) = uVar1;
  uVar3 = *(ushort *)(param_3 + 0xc);
  *(char *)(iVar6 + 0x15) = (char)(uVar3 >> 8);
  uVar2 = param_3[0xc];
  *(undefined1 *)(iVar6 + 0x16) = uVar2;
  if (param_2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined1 *)(param_2 + 1);
  }
  *(undefined1 *)(iVar6 + 0x13) = uVar7;
  *(undefined1 *)(iVar6 + 0x17) = 1;
  FUN_0ca4ef40(6,0,0x2cc718a4,0x2cc6f468,0x2cdd3450,*(undefined1 *)(iVar6 + 9),
               *(undefined1 *)(iVar6 + 10),*(undefined1 *)(iVar6 + 0xb),*(undefined1 *)(iVar6 + 0xc)
               ,uVar1,uVar7,uVar3 >> 8,uVar2);
  if (*(char *)(iRam20109588 + 0x28) == '\0') {
    return iRam20109588;
  }
  piVar4 = (int *)(iRam20109588 + 0x18);
  if (piVar4 == (int *)0x0) {
LAB_0ca46370:
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
    return -1;
  }
  iVar6 = *piVar4;
  if ((*(uint *)(iRam20109588 + 0x1c) & 4) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piVar4,*(char *)(iRam20109588 + 0x28),unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar6) {
    if (iVar6 == 0x7fffffff) {
      iVar6 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar4);
    iVar8 = *piVar4;
    if (iVar8 == iVar6) {
      *piVar4 = iVar6 + 1;
      in_r12 = 0;
    }
    if (iVar8 == iVar6 && in_r12 == 0) {
      return 0;
    }
  }
  iVar6 = FUN_0ca67ffc(piVar4);
  if (-1 < iVar6) {
    return iVar6;
  }
  iVar6 = -iVar6;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar6;
  return -1;
}


