// FUN_0c267650 @ 0xc267650  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c267650(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,char param_6)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  char **ppcVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  int iStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iStack_40 = 0;
  pcStack_3c = (char *)0x0;
  pcStack_38 = (char *)0x0;
  iVar4 = func_0x0c4c8538(param_2,0x40);
  if (iVar4 == 0) {
    iVar5 = 0;
    iVar4 = 0;
LAB_0c2677fe:
    (*pcRam200c9aec)(iVar5);
    (*pcRam200c9aec)(pcStack_3c);
    (*pcRam200c9aec)(pcStack_38);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else {
    iVar15 = (iVar4 + 1) - param_2;
    if (((*param_1 == 0) || (iVar5 = FUN_0c26517c(*param_1,0xffffffff), iVar5 == 0)) ||
       (-1 < *(int *)(iVar5 + 0x4c) << 0x15)) {
      ppcVar13 = (char **)0x0;
    }
    else {
      ppcVar13 = &pcStack_38;
    }
    iVar6 = FUN_0c2651e4(param_2,iVar15 + -1,&iStack_40,&pcStack_3c,ppcVar13);
    iVar5 = iStack_40;
    if (iVar6 != 0) {
      iVar4 = 0x17;
      goto LAB_0c2677fe;
    }
    if (iStack_40 != 0) {
      if ((param_4 & 0x20) != 0) {
        iVar4 = 8;
        goto LAB_0c2677fe;
      }
      (*pcRam200c9aec)(param_1[1]);
      param_1[1] = iStack_40;
    }
    if (pcStack_3c != (char *)0x0) {
      (*pcRam200c9aec)(param_1[2]);
      param_1[2] = (int)pcStack_3c;
    }
    if (pcStack_38 != (char *)0x0) {
      (*pcRam200c9aec)(param_1[3]);
      param_1[3] = (int)pcStack_38;
    }
    param_3 = param_3 - iVar15;
    param_2 = iVar4 + 1;
  }
  iVar4 = FUN_0c240ccc(param_5,param_2,param_3);
  if (iVar4 == 0) {
    pcVar7 = (char *)FUN_0c240e68(param_5);
    if (*pcVar7 == '[') {
      iVar4 = FUN_0c130bb0(pcVar7,0x5d);
      if (iVar4 == 0) {
        return 0x16;
      }
      if (*(char *)(iVar4 + 1) != '\0') {
        if (*(char *)(iVar4 + 1) != ':') {
          return 4;
        }
        iVar4 = iVar4 + 1;
        goto LAB_0c267846;
      }
    }
    else {
      iVar4 = FUN_0c130bb0(pcVar7,0x3a);
      if (iVar4 != 0) {
LAB_0c267846:
        FUN_0c240e98(param_5,iVar4 - (int)pcVar7);
        if (*(byte *)(iVar4 + 1) == 0) {
          if (param_6 == '\0') {
            return 4;
          }
        }
        else {
          if (((9 < *(byte *)(iVar4 + 1) - 0x30) ||
              (iVar4 = sgateway(iVar4 + 1,&pcStack_38,10), pcVar1 = pcRam200c9aec, 0xffff < iVar4))
             || (*pcStack_38 != '\0')) {
            return 4;
          }
          param_1[10] = iVar4;
          (*pcVar1)(param_1[6]);
          iVar4 = FUN_0c254e04(0x2cb991f0,iVar4);
          param_1[6] = iVar4;
          if (iVar4 == 0) goto LAB_0c2678dc;
        }
      }
    }
    iVar4 = FUN_0c240e88(param_5);
    if (iVar4 != 0) {
      iVar4 = 0;
      pbVar8 = (byte *)FUN_0c240e68(param_5);
      pcStack_38 = (char *)0x0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uVar14 = (uint)*pbVar8;
      if (uVar14 == 0x5b) {
        uVar10 = FUN_0c240e68(param_5);
        uVar11 = FUN_0c240e88(param_5);
        iVar4 = FUN_0c26735c(param_1,uVar10,uVar11);
        return iVar4;
      }
      ppcVar13 = &pcStack_38;
      while (uVar14 - 0x30 < 10) {
        pcVar9 = (char *)FUN_0c12c2f0(pbVar8,&pcStack_3c,0);
        pcVar7 = pcStack_3c;
        *ppcVar13 = pcVar9;
        if (*pcStack_3c == '\0') {
          if ((pcVar9 == (char *)0xffffffff) && (piVar12 = (int *)FUN_0c1245bc(), *piVar12 == 0x22))
          break;
          uVar3 = uStack_2c;
          uVar2 = uStack_30;
          uVar14 = uStack_34;
          pcVar7 = pcStack_38;
          switch(iVar4) {
          case 1:
            if (((char *)0xff < pcStack_38) || (0xffffff < uStack_34)) goto LAB_0c26777c;
            FUN_0c240c70(param_5);
            iVar4 = FUN_0c240e3c(param_5,0x2cb29bd4,pcVar7,uVar14 >> 0x10,(uVar14 << 0x10) >> 0x18,
                                 uVar14 & 0xff);
            break;
          case 2:
            if ((((char *)0xff < pcStack_38) || (0xff < uStack_34)) || (0xffff < uStack_30))
            goto LAB_0c26777c;
            FUN_0c240c70(param_5);
            iVar4 = FUN_0c240e3c(param_5,0x2cb29bd4,pcVar7,uVar14,uVar2 >> 8,uVar2 & 0xff);
            break;
          case 3:
            if (((((char *)0xff < pcStack_38) || (0xff < uStack_34)) || (0xff < uStack_30)) ||
               (0xff < uStack_2c)) goto LAB_0c26777c;
            FUN_0c240c70(param_5);
            iVar4 = FUN_0c240e3c(param_5,0x2cb29bd4,pcVar7,uVar14,uVar2,uVar3);
            break;
          default:
            FUN_0c240c70(param_5);
            iVar4 = FUN_0c240e3c(param_5,0x2cb29bd4,(uint)pcStack_38 >> 0x18,
                                 (uint)((int)pcStack_38 << 8) >> 0x18,
                                 (uint)((int)pcStack_38 << 0x10) >> 0x18,(uint)pcStack_38 & 0xff);
          }
          if (iVar4 == 0) {
            return 0;
          }
          goto LAB_0c2678dc;
        }
        pbVar8 = (byte *)(pcStack_3c + 1);
        if (((*pcStack_3c != '.') || (bVar16 = iVar4 == 3, iVar4 = iVar4 + 1, bVar16)) ||
           ((pcVar9 == (char *)0xffffffff && (piVar12 = (int *)FUN_0c1245bc(), *piVar12 == 0x22))))
        break;
        ppcVar13 = ppcVar13 + 1;
        uVar14 = (uint)(byte)pcVar7[1];
      }
LAB_0c26777c:
      uVar10 = FUN_0c240e68(param_5);
      iVar4 = FUN_0c130bb0(uVar10,0x25);
      if (iVar4 != 0) {
        iVar4 = FUN_0c24188c(uVar10,0,&pcStack_38,&pcStack_3c,3);
        if (iVar4 != 0) {
          return 0x15;
        }
        FUN_0c240c70(param_5);
        iVar4 = FUN_0c240ccc(param_5,pcStack_38,pcStack_3c);
        (*pcRam200c9aec)(pcStack_38);
        if (iVar4 != 0) goto LAB_0c2678dc;
      }
      pcVar7 = (char *)FUN_0c240e68(param_5);
      iVar4 = FUN_0c240e88(param_5);
      if (iVar4 != 0) {
        if (*pcVar7 == '[') {
          iVar4 = FUN_0c26735c(param_1,pcVar7,iVar4);
          return iVar4;
        }
        iVar5 = FUN_0c130688(pcVar7,0x2cb46e28);
        if (iVar4 != iVar5) {
          return 0x15;
        }
        return 0;
      }
    }
    iVar4 = 0xe;
  }
  else {
LAB_0c2678dc:
    iVar4 = 7;
  }
  return iVar4;
}


