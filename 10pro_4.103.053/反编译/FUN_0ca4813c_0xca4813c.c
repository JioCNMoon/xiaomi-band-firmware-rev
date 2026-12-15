// FUN_0ca4813c @ 0xca4813c  (thumb)

/* WARNING: Type propagation algorithm not settling */

char * FUN_0ca4813c(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  int iStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int aiStack_98 [2];
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  aiStack_98[0] = 0;
  aiStack_98[1] = 0;
  if (param_1 == (char *)0x0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0x16;
    return (char *)0x0;
  }
  cVar7 = *param_1;
  if (cVar7 == '\0') {
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 2;
    return (char *)0x0;
  }
  if (param_2 == (char *)0x0) {
    param_2 = (char *)FUN_0ca57fd4(0x100);
    pcVar12 = param_2;
    if (param_2 == (char *)0x0) {
      puVar6 = (undefined4 *)FUN_0ca40254();
      *puVar6 = 0xc;
      return (char *)0x0;
    }
  }
  else {
    pcVar12 = (char *)0x0;
  }
  pcVar11 = param_2;
  if (cVar7 == '/') {
    cVar7 = '/';
  }
  else {
    iVar3 = FUN_0ca540ec(param_2,0x100);
    if (iVar3 == 0) {
      FUN_0ca57f88(pcVar12);
      return (char *)0x0;
    }
    uVar2 = func_0x0cbbb1f8(param_2);
    if (uVar2 < 2) {
      cVar7 = *param_1;
    }
    else {
      cVar7 = *param_1;
      pcVar11 = param_2 + uVar2;
    }
  }
  iStack_a4 = 0;
  uStack_a0 = 0;
  iStack_a8 = 0;
joined_r0x0ca48182:
  do {
    while (pcVar10 = param_1, cVar7 == '/') {
      pcVar10 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar7 = *pcVar10;
    }
joined_r0x0ca48186:
    do {
      param_1 = pcVar10;
      if (cVar7 == '\0') {
        if (param_2 == pcVar11) {
          pcVar11 = param_2 + 1;
          *param_2 = '/';
        }
        *pcVar11 = '\0';
        if (iStack_a4 == 0) {
          return param_2;
        }
        FUN_0ca57f88(iStack_a4);
        return param_2;
      }
      do {
        pcVar8 = param_1;
        param_1 = pcVar8 + 1;
        cVar1 = *param_1;
        if (cVar1 == '/') break;
      } while (cVar1 != '\0');
      if (cVar7 == '.') {
        cVar7 = cVar1;
        if ((int)param_1 - (int)pcVar10 == 1) goto joined_r0x0ca48182;
        if ((pcVar10[1] == '.') && ((int)param_1 - (int)pcVar10 == 2)) {
          if (param_2 != pcVar11) {
            do {
              pcVar11 = pcVar11 + -1;
            } while (*pcVar11 != '/');
          }
          goto joined_r0x0ca48182;
        }
      }
      if (0xff < (int)(param_1 + (int)(pcVar11 + ((1 - (int)param_2) - (int)pcVar10)))) {
        puVar6 = (undefined4 *)FUN_0ca40254();
        *puVar6 = 0x24;
        goto LAB_0ca4831a;
      }
      *pcVar11 = '/';
      func_0x0cbbb388(pcVar11 + 1,pcVar10,(int)param_1 - (int)pcVar10);
      pcVar9 = pcVar11 + (int)(pcVar8 + (2 - (int)pcVar10));
      pcVar11[(int)(pcVar8 + (2 - (int)pcVar10))] = '\0';
      if (param_3 != 0) {
        pcVar11 = pcVar9;
        cVar7 = pcVar8[1];
        goto joined_r0x0ca48182;
      }
      iVar3 = FUN_0ca29d0c(param_2,auStack_90);
      if (iVar3 == -1) goto LAB_0ca4831a;
      if ((uStack_88 & 0xf000) == 0xa000) {
        iVar3 = iStack_a8 + 1;
        if (7 < iStack_a8) {
          puVar6 = (undefined4 *)FUN_0ca40254();
          *puVar6 = 0x28;
          goto LAB_0ca4831a;
        }
        if (iStack_a4 == 0) {
          iStack_a4 = ps_record_2(2,0x100);
          aiStack_98[0] = iStack_a4;
          if (iStack_a4 == 0) {
            puVar6 = (undefined4 *)FUN_0ca40254();
            *puVar6 = 0xc;
            FUN_0ca57f88(pcVar12);
            return (char *)0x0;
          }
          aiStack_98[1] = iStack_a4 + 0x100;
        }
        pcVar10 = (char *)aiStack_98[uStack_a0];
        iVar4 = FUN_0ca2bda4(param_2,pcVar10,0xff);
        if (iVar4 < 1) {
          if (iVar4 == 0) {
            puVar6 = (undefined4 *)FUN_0ca40254();
            *puVar6 = 2;
          }
        }
        else {
          iVar5 = func_0x0cbbb1f8(param_1);
          if ((uint)(iVar4 + 1 + iVar5) < 0x101) {
            func_0x0cbbb388(pcVar10 + iVar4,param_1,iVar5 + 1);
            cVar7 = *pcVar10;
            uStack_a0 = uStack_a0 ^ 1;
            iStack_a8 = iVar3;
            if (cVar7 == '/') {
              param_1 = pcVar10 + 1;
              pcVar11 = param_2;
              cVar7 = pcVar10[1];
              goto joined_r0x0ca48182;
            }
            goto joined_r0x0ca48186;
          }
          puVar6 = (undefined4 *)FUN_0ca40254();
          *puVar6 = 0x24;
        }
        FUN_0ca57f88(pcVar12);
        goto LAB_0ca48324;
      }
      cVar7 = *param_1;
      pcVar10 = param_1;
      pcVar11 = pcVar9;
    } while (cVar7 != '/');
    if ((uStack_88 & 0xf000) != 0x4000) {
      puVar6 = (undefined4 *)FUN_0ca40254();
      *puVar6 = 0x14;
LAB_0ca4831a:
      FUN_0ca57f88(pcVar12);
      if (iStack_a4 == 0) {
        return (char *)0x0;
      }
LAB_0ca48324:
      FUN_0ca57f88(iStack_a4);
      return (char *)0x0;
    }
    param_1 = pcVar8 + 2;
    cVar7 = pcVar8[2];
  } while( true );
}


