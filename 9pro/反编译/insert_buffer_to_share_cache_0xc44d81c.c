// insert_buffer_to_share_cache @ 0xc44d81c  (thumb)

undefined1
insert_buffer_to_share_cache
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,char *param_6)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  uint uVar13;
  bool bVar14;
  int iStack_138;
  int iStack_134;
  int *piStack_130;
  undefined1 auStack_12c [4];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [252];
  
  pbVar9 = *(byte **)(param_5 + 0xc);
  uStack_128 = uRam2c77ae9e;
  uStack_124 = uRam2c77aea2;
  pcVar10 = *(char **)(param_5 + 0x834);
  func_0x0c4349c0(auStack_120,0,0xf8,auStack_120);
  bVar2 = pbVar9[0x90];
  uVar11 = *(undefined4 *)(pbVar9 + 0x130);
  bVar14 = bVar2 == 5;
  uVar3 = func_0x0c434888(param_3);
  piStack_130 = (int *)0x0;
  uVar13 = *(uint *)(param_5 + 0x158);
  if (*pbVar9 - 1 < 0x10) {
LAB_0c44d88c:
    switch(*pbVar9) {
    case 1:
      if ((int)((uint)pbVar9[0x208] << 0x1f) < 0) {
        func_0x0c12d600(param_5,0x2c779974,param_3,param_4);
      }
      if ((bVar2 != 5) && (0xff < uVar3)) {
        func_0x0c12d600(param_5,0x2c7799a0,uVar3);
        bVar14 = true;
      }
      if ((uVar13 & 0xfffffffa) != 0) {
        func_0x0c12d600(param_5,0x2c7799f1,uVar13);
      }
      *pcVar10 = '\x05';
      if ((uVar13 & 1) == 0) {
        param_1 = 0;
      }
      pcVar10[2] = '\0';
      if (param_1 == 0) {
        iVar5 = 3;
      }
      else {
        pcVar10[3] = '\x02';
        iVar5 = 4;
      }
      pcVar10[1] = (char)iVar5 + -2;
      iVar8 = func_0x0c12f66c(param_5,uVar11,pcVar10,iVar5,&iStack_134);
      if ((iVar8 != 0) && (iVar8 != 0x51)) {
code_r0x0c44d936:
        func_0x0c12f298(param_5,0x2c779a2f);
        return 0x1d;
      }
      if (iVar5 == iStack_134) {
        func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),4);
        goto code_r0x0c44d97c;
      }
      func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),2);
      *(int *)(pbVar9 + 4) = iVar5 - iStack_134;
      *(char **)(pbVar9 + 8) = pcVar10 + iStack_134;
      goto LAB_0c44d970;
    case 2:
      iVar5 = func_0x0c12f66c(param_5,uVar11,*(undefined4 *)(pbVar9 + 8),*(undefined4 *)(pbVar9 + 4)
                              ,&iStack_134);
      if ((iVar5 != 0) && (iVar5 != 0x51)) goto code_r0x0c44d936;
      iVar8 = *(int *)(pbVar9 + 4);
      iVar5 = iStack_134;
      if (iVar8 == iStack_134) goto code_r0x0c44d97c;
      goto code_r0x0c44d9c8;
    case 3:
      goto code_r0x0c44d97c;
    case 4:
      goto code_r0x0c44d982;
    default:
      goto LAB_0c44de4a;
    case 6:
      goto code_r0x0c44da50;
    case 7:
      goto code_r0x0c44db4c;
    case 8:
      goto code_r0x0c44db8e;
    case 9:
      goto code_r0x0c44da12;
    case 10:
      piStack_130 = (int *)func_0x0c12d6fc(param_5,param_3,param_4);
      if (piStack_130 != (int *)0x0) {
        *(int **)(param_5 + 0x918) = piStack_130;
        *(byte *)(param_5 + 0x92c) = *(byte *)(param_5 + 0x92c) | 1;
        func_0x0c12d600(param_5,0x2c779c6e,param_3);
        if (piStack_130 != (int *)0x0) goto code_r0x0c44dbe0;
      }
      iVar5 = func_0x0c130a10(param_5,&piStack_130);
      if (piStack_130 != (int *)0x0) goto code_r0x0c44dbe0;
      if (iVar5 == 0) {
        return 0;
      }
      goto code_r0x0c44dc20;
    case 0xb:
      goto code_r0x0c44dbe0;
    case 0xc:
      goto code_r0x0c44dd12;
    case 0xd:
      iVar5 = 0;
      goto code_r0x0c44dcb6;
    case 0xe:
      goto code_r0x0c44dcd6;
    case 0xf:
      goto code_r0x0c44dd92;
    case 0x10:
      goto code_r0x0c44de84;
    }
  }
  if (*param_6 == '\0') {
    func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),1);
    goto LAB_0c44d88c;
  }
LAB_0c44de4a:
  func_0x0c12d600(param_5,0x2c779e10);
  *param_6 = '\x01';
  goto LAB_0c44d970;
code_r0x0c44d97c:
  pbVar9[4] = 2;
  pbVar9[5] = 0;
  pbVar9[6] = 0;
  pbVar9[7] = 0;
  *(char **)(pbVar9 + 8) = pcVar10;
code_r0x0c44d982:
  iVar5 = func_0x0c12df4e(uVar11,*(undefined4 *)(pbVar9 + 8),*(undefined4 *)(pbVar9 + 4),&iStack_138
                         );
  if (iVar5 == 0) {
    if (iStack_138 == 0) {
      uVar11 = 0x2c779a81;
      goto code_r0x0c44d9da;
    }
  }
  else if (iVar5 != 0x51) {
    func_0x0c12f298(param_5,0x2c779a56);
    return 0xf;
  }
  iVar8 = *(int *)(pbVar9 + 4);
  iVar5 = iStack_138;
  if (iVar8 != iStack_138) goto code_r0x0c44d9c8;
  if (*pcVar10 != '\x05') {
    uVar11 = 0x2c779a9c;
    goto code_r0x0c44d9fa;
  }
  cVar1 = pcVar10[1];
  if (cVar1 != '\0') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x01') {
        func_0x0c12f298(param_5,0x2c779ad1);
        return 5;
      }
      if (cVar1 == -1) {
        func_0x0c12f298(param_5,0x2c779b0c);
        return 0xc;
      }
      func_0x0c12f298(param_5,0x2c779b35);
      return 0x20;
    }
    func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),6);
code_r0x0c44da50:
    if (param_1 == 0) {
      uVar13 = 0;
      uVar4 = 0;
    }
    else if (param_2 == 0) {
      uVar13 = 0;
      uVar4 = 0;
    }
    else {
      uVar13 = func_0x0c434888(param_1);
      uVar4 = func_0x0c434888(param_2);
    }
    pcVar10[1] = (char)uVar13;
    *pcVar10 = '\x01';
    if ((param_1 != 0) && (uVar13 != 0)) {
      if (0xfe < uVar13) {
        func_0x0c12f298(param_5,0x2c779b6e);
        return 0xb;
      }
      func_0x0c4349f0(pcVar10 + 2,param_1);
    }
    pcVar10[uVar13 + 2] = (char)uVar4;
    if ((param_2 != 0) && (uVar4 != 0)) {
      if (0xff < uVar4) {
        func_0x0c12f298(param_5,0x2c779b98);
        return 10;
      }
      func_0x0c4349f0(pcVar10 + uVar13 + 3,param_2,uVar4);
    }
    func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),7);
    *(uint *)(pbVar9 + 4) = uVar13 + 3 + uVar4;
    *(char **)(pbVar9 + 8) = pcVar10;
code_r0x0c44db4c:
    iVar5 = func_0x0c12f66c(param_5,uVar11,*(undefined4 *)(pbVar9 + 8),*(undefined4 *)(pbVar9 + 4),
                            &iStack_134);
    if ((iVar5 != 0) && (iVar5 != 0x51)) {
      func_0x0c12f298(param_5,0x2c779bc1);
      return 0x1c;
    }
    iVar8 = *(int *)(pbVar9 + 4);
    iVar5 = iStack_134;
    if (iVar8 != iStack_134) goto code_r0x0c44d9c8;
    *(char **)(pbVar9 + 8) = pcVar10;
    pbVar9[4] = 2;
    pbVar9[5] = 0;
    pbVar9[6] = 0;
    pbVar9[7] = 0;
    func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),8);
code_r0x0c44db8e:
    iVar5 = func_0x0c12df4e(uVar11,*(undefined4 *)(pbVar9 + 8),*(undefined4 *)(pbVar9 + 4),
                            &iStack_138);
    if (iVar5 != 0) {
      if (iVar5 != 0x51) {
        func_0x0c12f298(param_5,0x2c779bf0);
        return 0xe;
      }
code_r0x0c44dbb8:
      iVar8 = *(int *)(pbVar9 + 4);
      iVar5 = iStack_138;
      if (iVar8 != iStack_138) goto code_r0x0c44d9c8;
      if (pcVar10[1] != '\0') {
        func_0x0c12f298(param_5,0x2c779c3e,*pcVar10);
        return 0x21;
      }
      goto code_r0x0c44da0a;
    }
    if (iStack_138 != 0) goto code_r0x0c44dbb8;
code_r0x0c44dbb4:
    uVar11 = 0x2c779c23;
code_r0x0c44d9da:
    func_0x0c12f298(param_5,uVar11);
    return 3;
  }
code_r0x0c44da0a:
  func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),9);
code_r0x0c44da12:
  if (bVar14) {
    iVar5 = func_0x0c130b6c(param_5,param_3,param_4,0,&piStack_130);
    if (iVar5 != -1) {
      if (iVar5 == 1) {
        func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),10);
        goto LAB_0c44d970;
      }
      func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),0xb);
code_r0x0c44dbe0:
      if ((piStack_130 != (int *)0x0) && (iVar5 = *piStack_130, iVar5 != 0)) {
        func_0x0c12c2a0(iVar5,&uStack_128,0x100);
        iVar8 = func_0x0c434888(&uStack_128);
        func_0x0c13665c((int)&uStack_128 + iVar8,0x100 - iVar8,0x2c705a64,param_4);
        *pcVar10 = '\x05';
        pcVar10[2] = '\0';
        pcVar10[1] = '\x01';
        if (*(int *)(iVar5 + 4) == 2) {
          pcVar7 = pcVar10 + 3;
          *pcVar7 = '\x01';
          iVar5 = *(int *)(iVar5 + 0x18);
          pcVar6 = (char *)(iVar5 + 3);
          do {
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
            *pcVar7 = *pcVar6;
          } while ((char *)(iVar5 + 7) != pcVar6);
          func_0x0c12d600(param_5,0x2c779cb5,&uStack_128);
          iVar5 = 8;
        }
        else {
          func_0x0c12f298(param_5,0x2c779ce2,&uStack_128);
          iVar5 = 3;
        }
        func_0x0c12d4bc(param_5,piStack_130);
        goto code_r0x0c44dcb6;
      }
      func_0x0c12f298(param_5,0x2c779c8a,param_3);
    }
code_r0x0c44dc20:
    uVar12 = 0x1b;
  }
  else {
code_r0x0c44dd12:
    *pcVar10 = '\x05';
    pcVar10[1] = '\x01';
    pcVar10[2] = '\0';
    if (bVar14) {
      iVar5 = 3;
    }
    else {
      iVar5 = func_0x0c065b24(2,param_3,auStack_12c);
      if (iVar5 == 1) {
        pcVar10[3] = '\x01';
        func_0x0c4349f0(pcVar10 + 4,auStack_12c);
        iVar5 = 8;
      }
      else {
        pcVar10[3] = '\x03';
        pcVar10[4] = (char)uVar3;
        func_0x0c4349f0(pcVar10 + 5,param_3,uVar3);
        iVar5 = uVar3 + 5;
      }
      func_0x0c12d600(param_5,0x2c779d08,param_3,param_4);
    }
code_r0x0c44dcb6:
    pcVar10[iVar5] = (char)((uint)param_4 >> 8);
    pcVar10[iVar5 + 1] = (char)param_4;
    *(char **)(pbVar9 + 8) = pcVar10;
    *(int *)(pbVar9 + 4) = iVar5 + 2;
    func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),0xe);
code_r0x0c44dcd6:
    iVar5 = func_0x0c12f66c(param_5,uVar11,*(undefined4 *)(pbVar9 + 8),*(undefined4 *)(pbVar9 + 4),
                            &iStack_134);
    if ((iVar5 != 0) && (iVar5 != 0x51)) {
      func_0x0c12f298(param_5,0x2c779d34);
      return 0x1e;
    }
    iVar8 = *(int *)(pbVar9 + 4);
    iVar5 = iStack_134;
    if (iVar8 == iStack_134) {
      pbVar9[4] = 10;
      pbVar9[5] = 0;
      pbVar9[6] = 0;
      pbVar9[7] = 0;
      *(char **)(pbVar9 + 8) = pcVar10;
      func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),0xf);
code_r0x0c44dd92:
      iVar5 = func_0x0c12df4e(uVar11,*(undefined4 *)(pbVar9 + 8),*(undefined4 *)(pbVar9 + 4),
                              &iStack_138);
      if (iVar5 == 0) {
        if (iStack_138 == 0) goto code_r0x0c44dbb4;
      }
      else if (iVar5 != 0x51) {
        func_0x0c12f298(param_5,0x2c779d5b);
        return 0x10;
      }
      iVar8 = *(int *)(pbVar9 + 4);
      iVar5 = iStack_138;
      if (iVar8 == iStack_138) {
        if (*pcVar10 != '\x05') {
          uVar11 = 0x2c779d89;
code_r0x0c44d9fa:
          func_0x0c12f298(param_5,uVar11);
          return 2;
        }
        uVar3 = (uint)(byte)pcVar10[1];
        if (uVar3 != 0) {
          func_0x0c12f298(param_5,0x2c779dbe,param_3,uVar3);
          if (uVar3 < 9) {
            return *(undefined1 *)(uVar3 + 0x2c77e6c1);
          }
          return 0x19;
        }
        cVar1 = pcVar10[3];
        if (cVar1 == '\x03') {
          uVar3 = (byte)pcVar10[4] + 7;
          if (10 < uVar3) {
code_r0x0c44de74:
            *(uint *)(pbVar9 + 4) = uVar3 - 10;
            *(char **)(pbVar9 + 8) = pcVar10 + 10;
            func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),0x10);
code_r0x0c44de84:
            iVar5 = func_0x0c12df4e(uVar11,*(undefined4 *)(pbVar9 + 8),*(undefined4 *)(pbVar9 + 4),
                                    &iStack_138);
            if (iVar5 == 0) {
              if (iStack_138 == 0) goto code_r0x0c44dbb4;
            }
            else if (iVar5 != 0x51) {
              func_0x0c12f298(param_5,0x2c779d5b);
              return 0xd;
            }
            iVar8 = *(int *)(pbVar9 + 4);
            iVar5 = iStack_138;
            if (iVar8 != iStack_138) goto code_r0x0c44d9c8;
          }
        }
        else {
          if (cVar1 == '\x04') {
            uVar3 = 0x16;
            goto code_r0x0c44de74;
          }
          if (cVar1 != '\x01') {
            func_0x0c12f298(param_5,0x2c779deb);
            return 1;
          }
        }
        func_0x0c475b7c(*(undefined4 *)(param_5 + 0xc),0x11);
        goto LAB_0c44de4a;
      }
    }
code_r0x0c44d9c8:
    *(int *)(pbVar9 + 4) = iVar8 - iVar5;
    *(int *)(pbVar9 + 8) = *(int *)(pbVar9 + 8) + iVar5;
LAB_0c44d970:
    uVar12 = 0;
  }
  return uVar12;
}


