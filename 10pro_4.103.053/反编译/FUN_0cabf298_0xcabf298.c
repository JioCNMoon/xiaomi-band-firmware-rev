// FUN_0cabf298 @ 0xcabf298  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0cabf298(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  code *extraout_r1;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint unaff_r4;
  undefined4 *unaff_r6;
  uint uVar9;
  undefined1 auStack_19c [12];
  uint uStack_190;
  int iStack_18c;
  undefined1 auStack_188 [32];
  undefined1 auStack_168 [328];
  undefined8 uStack_20;
  undefined4 *puStack_14;
  uint uStack_10;
  uint uStack_c;
  
  iVar4 = FUN_0caaad80();
  if ((iVar4 != 1) && (iVar4 = FUN_0caaf6f0(), iVar4 != 1)) {
    uVar5 = FUN_0caaf2b4(0x2cd07454);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0ea14);
    }
    func_0x0cbbb510(auStack_168,0,0x160);
    auStack_168[0] = 0x12;
    func_0x0cbbb510(auStack_188,0);
    FUN_0caa9eb8(auStack_19c,auStack_188);
    iVar4 = FUN_0caaa5ec(auStack_19c,0x2ce42a40,auStack_168);
    if (iVar4 == 0) {
      iVar4 = FUN_0caaf2b4(0x2cd07454);
      if (iVar4 != 0) {
        if (iStack_18c == 0) {
          iStack_18c = 0x2cbccee8;
        }
        iVar4 = FUN_0c1e805c(0x2cd0e984,iStack_18c);
      }
    }
    else {
      if (uStack_190 != 0) {
        uVar5 = FUN_0caaf2b4(0x2cd07454);
        if (4 < uVar5) {
          FUN_0c1e805c(0x2cd0e9d4,uStack_190);
        }
        iVar4 = FUN_0cab3534(param_1,auStack_188,uStack_190 & 0xffff,0,0);
        return iVar4;
      }
      iVar4 = FUN_0caaf2b4(0x2cd07454);
      if (iVar4 != 0) {
        iVar4 = FUN_0c1e805c(0x2cd0e9a4);
      }
    }
    return iVar4;
  }
  uVar5 = FUN_0caaf2b4(0x2cd07454);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd0e9f0);
  }
  iVar4 = FUN_0cab2c14(param_1);
  if (iVar4 == 0) {
    iVar4 = FUN_0caaf2b4(0x2cd07454);
    if (iVar4 == 0) {
      return 0;
    }
    uStack_c = 0x2ce4733c;
    uStack_10 = 0x2cd0e918;
code_r0x0c1e805c:
    uStack_20 = CONCAT44(&uStack_c,(undefined4)uStack_20);
    iVar4 = FUN_0ca4ef74(6,uStack_10);
    return iVar4;
  }
  pcVar6 = *(char **)(iVar4 + 0x270);
  if (pcVar6 == (char *)0x0) {
    iVar4 = FUN_0caaf2b4(0x2cd07454);
    if (iVar4 == 0) {
      return 0;
    }
    uStack_c = 0x6c;
    uStack_10 = 0x2cd0e93c;
    goto code_r0x0c1e805c;
  }
  uStack_10 = param_4;
  uStack_c = unaff_r4;
  uVar5 = FUN_0caaf2b4(0x2cd0d97c);
  if (2 < uVar5) {
    FUN_0c1e805c(0x2cd0e46c);
  }
  if (*pcVar6 == '\0') {
    *pcVar6 = '\x01';
    FUN_0cabdbc0(pcVar6,0xffffffff);
  }
  FUN_0c1e80b8(*(undefined4 *)(pcVar6 + 0xec));
  uVar5 = (uint)(byte)pcVar6[3];
  if ((((uVar5 == 1) || (pcVar6[6] == '\x01')) || (pcVar6[9] == '\x01')) ||
     ((pcVar6[0xc] == '\x01' || (pcVar6[0xf] == '\x01')))) {
    uVar5 = FUN_0caaf2b4(0x2cd0d97c);
    if (uVar5 < 4) goto LAB_0cabea40;
    FUN_0c1e805c(0x2cd0e49c);
    puVar3 = *(undefined4 **)(pcVar6 + 0xec);
    uVar5 = uStack_10;
  }
  else if (uVar5 == 0) {
LAB_0cabea4e:
    (pcVar6 + uVar5 * 3 + 1)[0] = '\0';
    (pcVar6 + uVar5 * 3 + 1)[1] = '\x01';
    pcVar6[uVar5 * 3 + 3] = '\x01';
    uVar5 = (uint)(byte)pcVar6[3];
    if (((byte)pcVar6[3] != 0) && (uVar5 = 1, pcVar6[6] != '\0')) {
      if (pcVar6[9] == '\0') {
        uVar5 = 2;
      }
      else if (pcVar6[0xc] == '\0') {
        uVar5 = 3;
      }
      else {
        if (pcVar6[0xf] != '\0') goto LAB_0cabea34;
        uVar5 = 4;
      }
    }
    (pcVar6 + uVar5 * 3 + 1)[0] = '\x02';
    (pcVar6 + uVar5 * 3 + 1)[1] = '\x03';
    pcVar6[uVar5 * 3 + 3] = '\x01';
    uVar5 = (uint)(byte)pcVar6[3];
    if (((byte)pcVar6[3] != 0) && (uVar5 = 1, pcVar6[6] != '\0')) {
      if (pcVar6[9] == '\0') {
        uVar5 = 2;
      }
      else if (pcVar6[0xc] == '\0') {
        uVar5 = 3;
      }
      else {
        if (pcVar6[0xf] != '\0') goto LAB_0cabea34;
        uVar5 = 4;
      }
    }
    (pcVar6 + uVar5 * 3 + 1)[0] = '\0';
    (pcVar6 + uVar5 * 3 + 1)[1] = '\0';
    pcVar6[uVar5 * 3 + 3] = '\x01';
    uVar5 = (uint)(byte)pcVar6[3];
    if (((byte)pcVar6[3] != 0) && (uVar5 = 1, pcVar6[6] != '\0')) {
      if (pcVar6[9] == '\0') {
        uVar5 = 2;
      }
      else if (pcVar6[0xc] == '\0') {
        uVar5 = 3;
      }
      else {
        if (pcVar6[0xf] != '\0') goto LAB_0cabea34;
        uVar5 = 4;
      }
    }
    (pcVar6 + uVar5 * 3 + 1)[0] = '\x02';
    (pcVar6 + uVar5 * 3 + 1)[1] = '\0';
    pcVar6[uVar5 * 3 + 3] = '\x01';
    uVar5 = (uint)(byte)pcVar6[3];
    if ((byte)pcVar6[3] != 0) {
      if (pcVar6[6] == '\0') {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
        if (pcVar6[9] != '\0') {
          if (pcVar6[0xc] == '\0') {
            uVar5 = 3;
          }
          else {
            if (pcVar6[0xf] != '\0') goto LAB_0cabea34;
            uVar5 = 4;
          }
        }
      }
    }
    (pcVar6 + uVar5 * 3 + 1)[0] = '\x02';
    (pcVar6 + uVar5 * 3 + 1)[1] = '\x02';
    pcVar6[uVar5 * 3 + 3] = '\x01';
    FUN_0c1e80ec(*(undefined4 *)(pcVar6 + 0xec));
    uStack_10 = uStack_c;
    FUN_0c1e80b8(*(undefined4 *)(pcVar6 + 0xec));
    if (pcVar6[3] == '\x01') {
      iVar4 = 0;
LAB_0cabdef4:
      FUN_0c1e80ec(*(undefined4 *)(pcVar6 + 0xec));
      uVar1 = *(ushort *)(pcVar6 + iVar4 * 3 + 1);
      uVar5 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar5) {
        FUN_0c1e805c(0x2cd0dbc0,(char)uVar1,uVar1 >> 8);
      }
      uStack_20 = CONCAT44(uStack_20._4_4_,1);
      puStack_14 = (undefined4 *)CONCAT22(puStack_14._2_2_,uVar1);
      FUN_0c1e8264(*(undefined2 *)(pcVar6 + 0x10),*(undefined2 *)(pcVar6 + 0x14),&puStack_14,2);
      FUN_0c1e8250(*(undefined2 *)(pcVar6 + 0x10),pcVar6[0x14],0);
      iVar4 = *(int *)(pcVar6 + 0xe8);
      if (iVar4 == 0) {
        iVar4 = FUN_0c1e7328(pcVar6 + 0xe8,0xcabdf81,0);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = *(int *)(pcVar6 + 0xe8);
      }
      if (iVar4 != 0) {
        *(char **)(iVar4 + 0x68) = pcVar6;
        FUN_0c1d9534();
        FUN_0c2789f0();
        if (*(char *)(iVar4 + 0x60) == '\x01') {
          uStack_20 = 3000;
          iVar4 = FUN_0c280bc0(iVar4,&UNK_0c1e7185,3000);
        }
        else {
          uStack_20 = 0;
          iVar4 = FUN_0c280bc0(iVar4,&UNK_0c1e7185,3000);
        }
        if (iVar4 == 0) {
          return 0;
        }
        uStack_20 = 0x2cd7a3902cbf0ffc;
        FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
        return 0x12;
      }
      uStack_20 = 0x2cd7a3902cbf0ffc;
      FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
      return 5;
    }
    if (pcVar6[6] == '\x01') {
      iVar4 = 1;
      goto LAB_0cabdef4;
    }
    if (pcVar6[9] == '\x01') {
      iVar4 = 2;
      goto LAB_0cabdef4;
    }
    if (pcVar6[0xc] == '\x01') {
      iVar4 = 3;
      goto LAB_0cabdef4;
    }
    if ((byte)pcVar6[0xf] == 1) {
      iVar4 = 4;
      goto LAB_0cabdef4;
    }
    puVar3 = *(undefined4 **)(pcVar6 + 0xec);
    uVar5 = (uint)(byte)pcVar6[0xf];
    uStack_c = uStack_10;
  }
  else {
    if (pcVar6[6] == '\0') {
      uVar5 = 1;
      goto LAB_0cabea4e;
    }
    if (pcVar6[9] == '\0') {
      uVar5 = 2;
      goto LAB_0cabea4e;
    }
    if (pcVar6[0xc] == '\0') {
      uVar5 = 3;
      goto LAB_0cabea4e;
    }
    uVar5 = 4;
    if (pcVar6[0xf] == '\0') goto LAB_0cabea4e;
LAB_0cabea34:
    uVar5 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0e4b8);
    }
LAB_0cabea40:
    puVar3 = *(undefined4 **)(pcVar6 + 0xec);
    uVar5 = uStack_10;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puStack_14 = (undefined4 *)0x2cd7a1d0;
    uStack_10 = uStack_c;
    iVar4 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return iVar4;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar9 = 0xca458e3;
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(uStack_c + 2) = uVar2;
    uStack_10 = unaff_r6[3];
    puStack_14 = unaff_r6 + 4;
    uStack_20 = CONCAT44(unaff_r6[1],uVar5);
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        uStack_c = uVar9;
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return 0;
    }
    return 0x16;
  }
  if ((puVar3[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar5 = puVar3[2] & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    return 1;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar7 = puVar3;
    puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar7[0x12] = *puVar3;
  }
  else {
    if ((1 < (uint)puVar3[6]) || (-1 < (int)((uint)*(byte *)(puVar3 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar7 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar8 = (undefined4 *)puVar7[0x12];
    if (puVar8 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar7 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar8 == puVar3) goto LAB_0ca456ce;
      do {
        puVar7 = puVar8;
        puVar8 = (undefined4 *)*puVar7;
        if (puVar8 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar3 != puVar8);
    }
    *puVar7 = *puVar3;
  }
  *puVar3 = 0;
LAB_0ca456b8:
  iVar4 = FUN_0ca42720(puVar3 + 2);
  return -iVar4;
}


