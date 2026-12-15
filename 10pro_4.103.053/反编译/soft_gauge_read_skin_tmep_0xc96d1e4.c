// soft_gauge_read_skin_tmep @ 0xc96d1e4  (thumb)

undefined4 soft_gauge_read_skin_tmep(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar13;
  
  iVar12 = param_4;
  if ((param_1 == 0) || (iVar12 = *(int *)(param_1 + 0x24), iVar12 == 0)) {
    FUN_0ca3dfe4(0x2ccedbc4,0x34b,0,iVar12,param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x70,0xc96d2a4);
    (*pcVar1)();
  }
  iVar12 = param_4;
  FUN_0c96b58c(0x2ccede70,param_3,param_4);
  switch(param_3) {
  case 0xac6:
    uVar3 = FUN_0c971d68(param_1,param_4 + 4,1);
    FUN_0c96b58c(0x2ccede84,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),
                 *(undefined4 *)(param_4 + 4));
    return uVar3;
  case 0xac7:
    uVar3 = FUN_0c971d68(param_1,param_4 + 4,0);
    FUN_0c96b58c(0x2ccedea0,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),
                 *(undefined4 *)(param_4 + 4));
    return uVar3;
  case 0xac8:
    uVar3 = FUN_0c971fa8(param_1,*(undefined4 *)(param_4 + 4));
    FUN_0c96b58c(0x2ccedec0,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),
                 *(undefined4 *)(param_4 + 4));
    return uVar3;
  default:
    FUN_0c96b58c(0x2ccedee8);
    return 0xffffffe7;
  case 0xacb:
    bVar13 = true;
    break;
  case 0xacc:
    bVar13 = false;
  }
  puVar5 = (uint *)(param_4 + 4);
  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar6 = *(int *)(param_1 + 0x28);
  iVar8 = *(int *)(iVar6 + 0x34);
  if ((iVar8 == 0) || (iVar8 = *(int *)(iVar6 + 0x38), iVar8 == 0)) {
    FUN_0c96b58c(0x2ccede3c,*(undefined1 *)(iVar6 + 10),iVar6,iVar8,iVar12,unaff_r4,unaff_r5,
                 unaff_r6,unaff_r7,in_lr);
    return 0xffffff76;
  }
  uVar9 = *puVar5;
  if (6 < uVar9) {
    *puVar5 = 6;
    uVar9 = 6;
    iVar6 = *(int *)(param_1 + 0x28);
  }
  if (bVar13) {
    FUN_0c96b58c(0x2ccede5c,*(undefined1 *)(iVar6 + 10),0x2cd10e28,uVar9,iVar12,unaff_r4,unaff_r5,
                 unaff_r6,unaff_r7,in_lr);
    iVar6 = *(int *)(param_1 + 0x28);
    if ((iVar6 != 0) && (pcVar10 = *(char **)(iVar6 + 0x38), pcVar10 != (char *)0x0))
    goto LAB_0c96d0fa;
LAB_0c96d138:
    uVar11 = param_1 + *puVar5 * 2;
    if (*(short *)(uVar11 + 0x9c) != -1) {
      *(short *)(uVar11 + 0x9c) = *(short *)(uVar11 + 0x9c) + 1;
    }
  }
  else {
    FUN_0c96b58c(0x2ccede5c,*(undefined1 *)(iVar6 + 10),0x2cc1796c,uVar9,iVar12,unaff_r4,unaff_r5,
                 unaff_r6,unaff_r7,in_lr);
    iVar6 = *(int *)(param_1 + 0x28);
    if ((iVar6 == 0) || (pcVar10 = *(char **)(iVar6 + 0x38), pcVar10 == (char *)0x0)) {
      uVar9 = 0;
    }
    else {
LAB_0c96d0fa:
      cVar2 = *(char *)(iVar6 + 0x33);
      if (*pcVar10 == cVar2) {
LAB_0c96d134:
        uVar9 = 0;
      }
      else if (pcVar10[1] == cVar2) {
        uVar9 = 1;
      }
      else if (pcVar10[2] == cVar2) {
        uVar9 = 2;
      }
      else if (pcVar10[3] == cVar2) {
        uVar9 = 3;
      }
      else if (pcVar10[4] == cVar2) {
        uVar9 = 4;
      }
      else if (pcVar10[5] == cVar2) {
        uVar9 = 5;
      }
      else {
        if (pcVar10[6] != cVar2) {
          FUN_0c96b58c(0x2ccede10,*(undefined1 *)(iVar6 + 10),cVar2,pcVar10[6],iVar12,unaff_r4,
                       unaff_r5,unaff_r6,unaff_r7,in_lr);
          goto LAB_0c96d134;
        }
        uVar9 = 6;
      }
      if (bVar13) goto LAB_0c96d138;
    }
    uVar11 = param_1 + *puVar5 * 2;
    uVar4 = *(ushort *)(uVar11 + 0x9c);
    bVar13 = (*puVar5 == uVar9) < uVar4;
    if (bVar13) {
      uVar4 = uVar4 - 1;
    }
    if (bVar13) {
      *(ushort *)(uVar11 + 0x9c) = uVar4;
    }
  }
  uVar9 = FUN_0c96cfbc(param_1);
  bVar13 = *(byte *)(param_1 + 0xaa) != uVar9;
  if (bVar13) {
    uVar11 = uVar9;
  }
  uVar7 = (undefined1)uVar11;
  if (!bVar13) {
    uVar7 = 0xff;
  }
  *(undefined1 *)(param_1 + 0xab) = uVar7;
  return 0;
}


