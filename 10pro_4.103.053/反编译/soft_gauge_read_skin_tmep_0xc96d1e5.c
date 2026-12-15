// soft_gauge_read_skin_tmep @ 0xc96d1e5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 soft_gauge_read_skin_tmep(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint *puVar6;
  bool bVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  iVar12 = param_4;
  if ((param_1 == 0) || (iVar12 = 0, *(int *)(param_1 + 0x24) == 0)) {
    func_0x0ca3dfe4(_DAT_0c96d2b8,0x34b,0,iVar12,param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x70,0xc96d2a4);
    (*pcVar1)();
  }
  iVar12 = param_4;
  func_0x0c96b58c(0x2ccede70,param_3,param_4);
  switch(param_3) {
  case 0xac6:
    uVar5 = func_0x0c971d68(param_1,param_4 + 4,1);
    func_0x0c96b58c(uRam0c96d2ac,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),
                    *(undefined4 *)(param_4 + 4));
    return uVar5;
  case 0xac7:
    uVar5 = func_0x0c971d68(param_1,param_4 + 4,0);
    func_0x0c96b58c(uRam0c96d2b0,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),
                    *(undefined4 *)(param_4 + 4));
    return uVar5;
  case 0xac8:
    uVar5 = func_0x0c971fa8(param_1,*(undefined4 *)(param_4 + 4));
    func_0x0c96b58c(uRam0c96d2b4,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),
                    *(undefined4 *)(param_4 + 4));
    return uVar5;
  default:
    func_0x0c96b58c(_DAT_0c96d2a8);
    return 0xffffffe7;
  case 0xacb:
    bVar7 = true;
    break;
  case 0xacc:
    bVar7 = false;
  }
  puVar6 = (uint *)(param_4 + 4);
  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar8 = *(int *)(param_1 + 0x28);
  if ((*(int *)(iVar8 + 0x34) == 0) || (*(int *)(iVar8 + 0x38) == 0)) {
    func_0x0c96b58c(_DAT_0c96d1e0,*(undefined1 *)(iVar8 + 10),iVar8,0,iVar12,unaff_r4,unaff_r5,
                    unaff_r6,unaff_r7,unaff_lr);
    return 0xffffff76;
  }
  uVar10 = *puVar6;
  if (6 < uVar10) {
    *puVar6 = 6;
    uVar10 = 6;
    iVar8 = *(int *)(param_1 + 0x28);
  }
  if (bVar7) {
    func_0x0c96b58c(_DAT_0c96d1d4,*(undefined1 *)(iVar8 + 10),_DAT_0c96d1dc,uVar10,iVar12,unaff_r4,
                    unaff_r5,unaff_r6,unaff_r7,unaff_lr);
    iVar8 = *(int *)(param_1 + 0x28);
    if ((iVar8 != 0) && (pcVar11 = *(char **)(iVar8 + 0x38), pcVar11 != (char *)0x0))
    goto LAB_0c96d0fa;
LAB_0c96d138:
    iVar12 = param_1 + *puVar6 * 2;
    sVar3 = *(short *)(iVar12 + 0x9c);
    if (sVar3 != -1) {
      *(short *)(iVar12 + 0x9c) = sVar3 + 1;
    }
  }
  else {
    func_0x0c96b58c(_DAT_0c96d1d4,*(undefined1 *)(iVar8 + 10),_DAT_0c96d1d0,uVar10,iVar12,unaff_r4,
                    unaff_r5,unaff_r6,unaff_r7,unaff_lr);
    iVar8 = *(int *)(param_1 + 0x28);
    if ((iVar8 == 0) || (pcVar11 = *(char **)(iVar8 + 0x38), pcVar11 == (char *)0x0)) {
      uVar10 = 0;
    }
    else {
LAB_0c96d0fa:
      cVar2 = *(char *)(iVar8 + 0x33);
      if (*pcVar11 == cVar2) {
LAB_0c96d134:
        uVar10 = 0;
      }
      else if (pcVar11[1] == cVar2) {
        uVar10 = 1;
      }
      else if (pcVar11[2] == cVar2) {
        uVar10 = 2;
      }
      else if (pcVar11[3] == cVar2) {
        uVar10 = 3;
      }
      else if (pcVar11[4] == cVar2) {
        uVar10 = 4;
      }
      else if (pcVar11[5] == cVar2) {
        uVar10 = 5;
      }
      else {
        if (pcVar11[6] != cVar2) {
          func_0x0c96b58c(_DAT_0c96d1d8,*(undefined1 *)(iVar8 + 10),cVar2,pcVar11[6],iVar12,unaff_r4
                          ,unaff_r5,unaff_r6,unaff_r7,unaff_lr);
          goto LAB_0c96d134;
        }
        uVar10 = 6;
      }
      if (bVar7) goto LAB_0c96d138;
    }
    iVar12 = param_1 + *puVar6 * 2;
    uVar4 = *(ushort *)(iVar12 + 0x9c);
    if ((*puVar6 == uVar10) < uVar4) {
      *(ushort *)(iVar12 + 0x9c) = uVar4 - 1;
    }
  }
  uVar10 = func_0x0c96cfbc(param_1);
  if (*(byte *)(param_1 + 0xaa) == uVar10) {
    uVar9 = 0xff;
  }
  else {
    uVar9 = (undefined1)uVar10;
  }
  *(undefined1 *)(param_1 + 0xab) = uVar9;
  return 0;
}


