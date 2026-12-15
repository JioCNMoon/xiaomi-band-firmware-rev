// FUN_0c6eaefc @ 0xc6eaefc  (thumb)

undefined4 FUN_0c6eaefc(uint *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_78;
  int iStack_74;
  char cStack_31;
  int iStack_30;
  
  pbVar5 = (byte *)*param_1;
  iVar3 = 0x1505;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    iVar3 = iVar3 * 0x21 + (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar9 = FUN_0c8a24e8(param_1[6],iVar3,1);
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar8 = *param_1;
  uVar6 = uVar8;
  FUN_0ca4ef40(6,0,0x2cc75284,0x2cc0608c,0x2cdd4250,uVar8);
  iVar3 = 0;
  do {
    iVar2 = func_0x0c597140(uVar8,*(undefined4 *)(iVar3 * 0x10 + 0x200ddca8));
    iVar7 = iVar3 * 0x10;
    iVar3 = iVar3 + 1;
    if (iVar2 == 0) {
      *(undefined8 *)(iVar7 + 0x200ddcb0) = uVar9;
      break;
    }
  } while (iVar3 != 10);
  iVar3 = FUN_0c8a2ff8((int)uVar9,uVar4,0);
  if ((iVar3 != 0) && (iVar7 = *(int *)(iVar3 + 0x68), iVar7 != 0)) {
    if (*(char *)(iVar3 + 0x67) != '\0') {
      if (*(char *)(iVar7 + 0x15) == '\x02') {
        iVar3 = *(int *)(iVar7 + 8);
        if ((((iVar3 != 0) && ((char)param_1[0x15] != '\0')) && (*(char *)(iVar3 + 0xbe) != '\0'))
           && ((*(char *)((int)param_1 + 0x116) != '\0' && (param_1[0x46] < *(uint *)(iVar3 + 0xc0))
               ))) {
          FUN_0ca4ef40(3,0,0x2cc75298,0x2cc0608c,0x2cdd426c,uVar6);
          uVar9 = CONCAT44(uRam20109980._4_4_,(undefined4)uRam20109980);
          goto LAB_0c6eb01a;
        }
      }
      else if (((*(char *)(iVar7 + 0x15) == '\x01') && (iVar3 = *(int *)(iVar7 + 4), iVar3 != 0)) &&
              (*(char *)((int)param_1 + 0x32) != '\0')) {
        if (((*(char *)(iVar3 + 0x1a) != '\0') && (*(char *)((int)param_1 + 0x4e) != '\0')) &&
           (param_1[0x14] < *(uint *)(iVar3 + 0x1c))) {
          FUN_0ca4ef40(3,0,0x2cc752d0,0x2cc0608c,0x2cdd426c,uVar6);
          uVar9 = CONCAT44(uRam20109980._4_4_,(undefined4)uRam20109980);
          goto LAB_0c6eb01a;
        }
        if (((*(char *)(iVar3 + 0x10) != '\0') && ((char)param_1[0x11] != '\0')) &&
           ((*(char *)(iVar3 + 0x11) == *(char *)((int)param_1 + 0x45) &&
            ((*(char *)(iVar3 + 0x12) != '\0' && (*(char *)((int)param_1 + 0x46) == '\0')))))) {
          *(undefined1 *)((int)param_1 + 0x46) = 100;
          uVar6 = (uint)*(byte *)(*(int *)(iVar7 + 4) + 0x12);
          FUN_0ca4ef40(6,0,0x2cc75308,0x2cc0608c,0x2cdd426c,uVar6);
          iVar3 = *(int *)(iVar7 + 4);
          if ((*(int *)(iVar3 + 0xc) != 0) && (*(char *)(*(int *)(iVar3 + 0xc) + 4) != '\0')) {
            *(undefined1 *)((int)param_1 + 0x47) = 1;
            func_0x0c596958(param_1 + 0x12,*(int *)(*(int *)(iVar7 + 4) + 0xc) + 5,4);
            iVar3 = *(int *)(iVar7 + 4);
          }
          if (*(char *)(iVar3 + 0x13) != '\0') {
            *(undefined1 *)((int)param_1 + 0x47) = 1;
            func_0x0c596958(param_1 + 0x12,*(int *)(iVar7 + 4) + 0x14,4);
          }
        }
      }
    }
    *(undefined1 *)(iVar7 + 0x14) = 0;
    uRam200ddd50 = 0;
    FUN_0c8a2bdc((int)uVar9,uVar4);
  }
  func_0x0c596e18(&uStack_98,0,0x70);
  FUN_0c6eaa18(&uStack_98,param_1);
  FUN_0c8a2768(&uStack_98);
  FUN_0c6e8dd4(&uStack_98,iStack_30,0x79);
  if (iStack_78 != 0) {
    func_0x0c596b38();
  }
  iStack_78 = 0;
  if (iStack_74 != 0) {
    func_0x0c596b38();
  }
  iStack_74 = 0;
  if (cStack_31 == '\0') {
LAB_0c6eafe6:
    if ((char)param_1[0x15] != '\0') goto LAB_0c6eafec;
LAB_0c6eb024:
    if (*(char *)((int)param_1 + 0x32) != '\0') {
      uVar6 = (byte)param_1[0xd] - 3;
      goto joined_r0x0c6eb032;
    }
    uRam20109988 = 0;
  }
  else {
    if (*(char *)(iStack_30 + 0x15) == '\x01') {
      if (*(byte **)(iStack_30 + 4) != (byte *)0x0) {
        uVar8 = **(byte **)(iStack_30 + 4) - 3;
        goto joined_r0x0c6eb136;
      }
      goto LAB_0c6eafe6;
    }
    if ((*(char *)(iStack_30 + 0x15) != '\x02') || (*(byte **)(iStack_30 + 8) == (byte *)0x0))
    goto LAB_0c6eafe6;
    uVar8 = **(byte **)(iStack_30 + 8) - 1;
joined_r0x0c6eb136:
    if (1 < uVar8) goto LAB_0c6eafe6;
    uRam20109998 = uStack_98;
    uRam2010999c = uStack_94;
    FUN_0ca4ef40(6,0,0x2cc537f8,0x2cc0608c,0x2cdd426c,uVar6,uStack_98,uStack_94);
    FUN_0c6e7fc8(uStack_98,uStack_94);
    uRam201099a0 = 1;
    if ((char)param_1[0x15] == '\0') goto LAB_0c6eb024;
LAB_0c6eafec:
    uVar6 = (byte)param_1[0x16] - 1;
joined_r0x0c6eb032:
    if (uVar6 < 2) {
      uRam20109988 = 1;
    }
  }
  uRam20109980 = FUN_0ca4fa14(0);
  FUN_0ca4ef40(6,0,0x2cc75338,0x2cc0608c,0x2cdd426c,uRam20109988);
  uVar9 = uRam20109980;
LAB_0c6eb01a:
  uRam20109980._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
  uRam20109980._0_4_ = (undefined4)uVar9;
  return 1;
}


