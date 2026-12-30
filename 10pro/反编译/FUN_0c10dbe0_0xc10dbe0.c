// FUN_0c10dbe0 @ 0xc10dbe0  (thumb)

int FUN_0c10dbe0(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  short sVar6;
  code *pcVar7;
  char *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  int iVar8;
  
  if (param_2 == (char *)0x0) {
    return -0x16;
  }
  if ((param_1 == 0) || (unaff_r6 = *(int **)(param_1 + 0x18), unaff_r6 == (int *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x58a,0);
    goto LAB_0c10dd3e;
  }
  unaff_r5 = screen_init(0x18);
  if (unaff_r5 == 0) {
    return -0xc;
  }
  unaff_r9 = unaff_r6 + 4;
  iVar2 = lv_cache_entry_dec_ref(unaff_r9);
  if (iVar2 < 0) goto LAB_0c10dce2;
  if (param_3 != (int *)0x0) {
    if (*param_2 == '\0') {
LAB_0c10dc2c:
      iVar2 = unaff_r6[2];
      iVar8 = unaff_r6[3];
      pcVar5 = param_2;
      if ((iVar8 != 0) && (iVar3 = func_0x0c4c85b0(iVar8), iVar3 != 0)) {
        iVar4 = FUN_0c130c48(iVar8,param_2,iVar3);
        if (iVar4 != 0) goto LAB_0c10dd4e;
        pcVar5 = param_2 + iVar3;
        cVar1 = param_2[iVar3];
        while (cVar1 == '/') {
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
        }
      }
      iVar8 = *(int *)(iVar2 + 0x10);
      unaff_r4 = param_2;
      unaff_r8 = param_3;
      if (iVar8 == 0) goto LAB_0c10dd3e;
      pcVar7 = *(code **)(iVar8 + 0x3c);
      if (pcVar7 == (code *)0x0) goto LAB_0c10dd3e;
      iVar2 = (*pcVar7)(iVar2,pcVar5,unaff_r5 + 0x14);
      if (iVar2 < 0) goto LAB_0c10dd4a;
      *(undefined1 *)(unaff_r5 + 8) = 1;
      **(int **)(unaff_r5 + 0x14) = unaff_r6[2];
      while( true ) {
        iVar2 = *unaff_r6;
        iVar8 = unaff_r6[1];
        pcVar5 = param_2;
        if ((iVar8 != 0) && (iVar3 = func_0x0c4c85b0(iVar8), iVar3 != 0)) {
          iVar4 = FUN_0c130c48(iVar8,param_2,iVar3);
          if (iVar4 != 0) goto LAB_0c10dd66;
          pcVar5 = param_2 + iVar3;
          cVar1 = param_2[iVar3];
          while (cVar1 == '/') {
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
          }
        }
        iVar8 = *(int *)(iVar2 + 0x10);
        unaff_r4 = param_2;
        unaff_r8 = param_3;
        if ((iVar8 != 0) && (pcVar7 = *(code **)(iVar8 + 0x3c), pcVar7 != (code *)0x0)) break;
LAB_0c10dd3e:
        FUN_0c124180(0x2cb26e6c,0x1c2,0);
LAB_0c10dd4a:
        iVar8 = unaff_r6[3];
        param_2 = unaff_r4;
        param_3 = unaff_r8;
LAB_0c10dd4e:
        iVar2 = FUN_0c10cf1c(param_2,iVar8);
        if (iVar2 != 0) {
          *(undefined1 *)(unaff_r5 + 8) = 1;
          *(undefined1 *)(unaff_r5 + 0xb) = 1;
        }
      }
      iVar2 = (*pcVar7)(iVar2,pcVar5,unaff_r5 + 0x10);
      if (-1 < iVar2) {
        *(undefined1 *)(unaff_r5 + 8) = 0;
        **(int **)(unaff_r5 + 0x10) = *unaff_r6;
        goto LAB_0c10dcac;
      }
      iVar8 = unaff_r6[1];
LAB_0c10dd66:
      iVar2 = FUN_0c10cf1c(param_2,iVar8);
      if (iVar2 != 0) goto LAB_0c10dd96;
      if ((*(int *)(unaff_r5 + 0x14) != 0) || (*(char *)(unaff_r5 + 0xb) != '\0'))
      goto LAB_0c10dcac;
      if (*(int *)(unaff_r5 + 0xc) != 0) {
        aod_alarm_cb();
      }
      iVar2 = -2;
    }
    else {
      iVar8 = FUN_0c1306d8(param_2);
      *(int *)(unaff_r5 + 0xc) = iVar8;
      if (iVar8 != 0) goto LAB_0c10dc2c;
    }
    FUN_0c12697c(unaff_r9);
LAB_0c10dce2:
    aod_alarm_cb(unaff_r5);
    return iVar2;
  }
  FUN_0c124180(0x2cb26e6c,0x59b,0);
LAB_0c10dd96:
  *(undefined1 *)(unaff_r5 + 8) = 0;
  *(undefined2 *)(unaff_r5 + 10) = 1;
LAB_0c10dcac:
  sVar6 = (short)unaff_r6[8] + 1;
  *(short *)(unaff_r6 + 8) = sVar6;
  if (sVar6 < 1) {
    FUN_0c124180(0x2cb26e6c,0x5f0,0);
    return -0xc;
  }
  FUN_0c12697c(unaff_r9);
  *param_3 = unaff_r5;
  return 0;
}


