// FUN_0c1224fc @ 0xc1224fc  (thumb)

int FUN_0c1224fc(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int iStack_34;
  int iStack_30;
  char *apcStack_2c [2];
  
  iVar8 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iVar1 = FUN_0c114408(param_2,0,0);
  if (iVar1 < 0) {
    decode_update_device_info_frame(0xfffffff2);
    return 0;
  }
  cVar7 = *param_2;
  if (cVar7 != '\0') {
    iVar1 = 0;
    pcVar3 = param_2;
    do {
      while (iVar1 = iVar1 + 1, cVar7 == '/') {
        pcVar3 = pcVar3 + 1;
        cVar7 = *pcVar3;
        iVar8 = iVar8 + 1;
        if (cVar7 == '\0') goto LAB_0c122560;
        if (iVar8 == 100) goto LAB_0c12253a;
        iVar1 = 0;
      }
      cVar7 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
      if (cVar7 == '\0') goto LAB_0c122560;
    } while (iVar1 != 0xff);
LAB_0c12253a:
    decode_update_device_info_frame(0xffffffdc);
    return 0;
  }
LAB_0c122560:
  iVar1 = FUN_0c1220e0(param_1,param_2,apcStack_2c,0,&iStack_34,&iStack_30);
  if (iVar1 != 0) {
    if (((*apcStack_2c[0] == '.') && (apcStack_2c[0][1] == '.')) && (apcStack_2c[0][2] == '\0')) {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    else if (((*apcStack_2c[0] != '.') || (apcStack_2c[0][1] != '\0')) && (*apcStack_2c[0] != '\0'))
    {
      iVar1 = FUN_0c1186c8();
    }
  }
  uVar2 = FUN_0c11848c(iVar1);
  iVar1 = FUN_0c122018(uVar2,0,&iStack_30);
  if (iVar1 == 0) {
    if (iStack_34 == 0) {
      if (iStack_30 == 0) {
        decode_update_device_info_frame(0xfffffffe);
        return 0;
      }
      goto LAB_0c122692;
    }
  }
  else {
    if (iStack_30 != 0) {
LAB_0c122692:
      decode_update_device_info_frame(0xffffffd8);
      return 0;
    }
    if (*(int *)(iVar1 + 0x78) == 3) {
      iVar8 = 0;
      while( true ) {
        iVar5 = iVar8 * 0xf0;
        iVar10 = iVar5 + 0x200efae8;
        iVar9 = iVar8 * 0xf0;
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x200efbd6) << 0x1b)) break;
        iVar8 = iVar8 + 1;
        if (iVar8 == 0x14) {
          return 0;
        }
      }
      func_0x0c4c8980(iVar10,((uint)*(byte *)(iVar5 + 0x200efbd6) << 0x1b) >> 0x1f,0xf0);
      *(byte *)(iVar5 + 0x200efbd6) = *(byte *)(iVar5 + 0x200efbd6) | 0x10;
      *(int *)(iVar5 + 0x200efbc4) = iVar1;
      FUN_0c130bd8(iVar9 + 0x200efb60,param_2,0x60);
      iVar1 = iVar9 + 0x200efbcc;
      *(int *)(iVar9 + 0x200efbcc) = iVar1;
      *(int *)(iVar9 + 0x200efbd0) = iVar1;
      if (iRam200eefec == 0) {
        uRam200eeff0 = 0x200eefec;
        iRam200eefec = 0x200eefec;
      }
      *(int *)(iVar5 + 0x200efbcc) = iRam200eefec;
      *(undefined4 *)(iVar5 + 0x200efbd0) = 0x200eefec;
      iVar8 = iVar8 * 0xf0;
      *(int *)(iRam200eefec + 4) = iVar1;
      iVar5 = *(int *)(iVar8 + 0x200efbc4);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0x78) != 3) {
          iRam200eefec = iVar1;
          return iVar10;
        }
        iRam200eefec = iVar1;
        *(uint *)(iVar8 + 0x200efbd4) = *(uint *)(iVar8 + 0x200efbd4) & 0xfff00000;
        piVar6 = (int *)(iVar5 + 0x80);
        piVar4 = (int *)*piVar6;
        bVar11 = piVar4 == piVar6;
        if (bVar11) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar4 = piVar4 + -8;
        }
        if (bVar11) {
          *(int **)(iVar8 + 0x200efbc8) = piVar6;
        }
        if (!bVar11) {
          *(int **)(iVar8 + 0x200efbc8) = piVar4;
          return iVar10;
        }
        return iVar10;
      }
      iRam200eefec = iVar1;
      return iVar10;
    }
  }
  decode_update_device_info_frame(0xffffffec);
  return 0;
}


