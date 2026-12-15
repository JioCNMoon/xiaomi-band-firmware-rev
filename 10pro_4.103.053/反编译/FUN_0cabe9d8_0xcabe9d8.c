// FUN_0cabe9d8 @ 0xcabe9d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0cabe9d8(char *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  code *extraout_r1;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *puStack_14;
  uint uStack_10;
  
  uStack_10 = param_4;
  uVar4 = FUN_0caaf2b4(0x2cd0d97c);
  if (2 < uVar4) {
    FUN_0c1e805c(0x2cd0e46c);
  }
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    FUN_0cabdbc0(param_1,0xffffffff);
  }
  FUN_0c1e80b8(*(undefined4 *)(param_1 + 0xec));
  uVar4 = (uint)(byte)param_1[3];
  if ((((uVar4 == 1) || (param_1[6] == '\x01')) || (param_1[9] == '\x01')) ||
     ((param_1[0xc] == '\x01' || (param_1[0xf] == '\x01')))) {
    uVar4 = FUN_0caaf2b4(0x2cd0d97c);
    if (uVar4 < 4) goto LAB_0cabea40;
    FUN_0c1e805c(0x2cd0e49c);
    puVar5 = *(undefined4 **)(param_1 + 0xec);
    uVar4 = uStack_10;
  }
  else if (uVar4 == 0) {
LAB_0cabea4e:
    (param_1 + uVar4 * 3 + 1)[0] = '\0';
    (param_1 + uVar4 * 3 + 1)[1] = '\x01';
    param_1[uVar4 * 3 + 3] = '\x01';
    uVar4 = (uint)(byte)param_1[3];
    if (((byte)param_1[3] != 0) && (uVar4 = 1, param_1[6] != '\0')) {
      if (param_1[9] == '\0') {
        uVar4 = 2;
      }
      else if (param_1[0xc] == '\0') {
        uVar4 = 3;
      }
      else {
        if (param_1[0xf] != '\0') goto LAB_0cabea34;
        uVar4 = 4;
      }
    }
    (param_1 + uVar4 * 3 + 1)[0] = '\x02';
    (param_1 + uVar4 * 3 + 1)[1] = '\x03';
    param_1[uVar4 * 3 + 3] = '\x01';
    uVar4 = (uint)(byte)param_1[3];
    if (((byte)param_1[3] != 0) && (uVar4 = 1, param_1[6] != '\0')) {
      if (param_1[9] == '\0') {
        uVar4 = 2;
      }
      else if (param_1[0xc] == '\0') {
        uVar4 = 3;
      }
      else {
        if (param_1[0xf] != '\0') goto LAB_0cabea34;
        uVar4 = 4;
      }
    }
    (param_1 + uVar4 * 3 + 1)[0] = '\0';
    (param_1 + uVar4 * 3 + 1)[1] = '\0';
    param_1[uVar4 * 3 + 3] = '\x01';
    uVar4 = (uint)(byte)param_1[3];
    if (((byte)param_1[3] != 0) && (uVar4 = 1, param_1[6] != '\0')) {
      if (param_1[9] == '\0') {
        uVar4 = 2;
      }
      else if (param_1[0xc] == '\0') {
        uVar4 = 3;
      }
      else {
        if (param_1[0xf] != '\0') goto LAB_0cabea34;
        uVar4 = 4;
      }
    }
    (param_1 + uVar4 * 3 + 1)[0] = '\x02';
    (param_1 + uVar4 * 3 + 1)[1] = '\0';
    param_1[uVar4 * 3 + 3] = '\x01';
    uVar4 = (uint)(byte)param_1[3];
    if ((byte)param_1[3] != 0) {
      if (param_1[6] == '\0') {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
        if (param_1[9] != '\0') {
          if (param_1[0xc] == '\0') {
            uVar4 = 3;
          }
          else {
            if (param_1[0xf] != '\0') goto LAB_0cabea34;
            uVar4 = 4;
          }
        }
      }
    }
    (param_1 + uVar4 * 3 + 1)[0] = '\x02';
    (param_1 + uVar4 * 3 + 1)[1] = '\x02';
    param_1[uVar4 * 3 + 3] = '\x01';
    FUN_0c1e80ec(*(undefined4 *)(param_1 + 0xec));
    uStack_10 = unaff_r4;
    FUN_0c1e80b8(*(undefined4 *)(param_1 + 0xec));
    if (param_1[3] == '\x01') {
      iVar3 = 0;
LAB_0cabdef4:
      FUN_0c1e80ec(*(undefined4 *)(param_1 + 0xec));
      uVar1 = *(ushort *)(param_1 + iVar3 * 3 + 1);
      uVar4 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar4) {
        FUN_0c1e805c(0x2cd0dbc0,(char)uVar1,uVar1 >> 8);
      }
      puStack_14 = (undefined4 *)CONCAT22(puStack_14._2_2_,uVar1);
      FUN_0c1e8264(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14),&puStack_14,2,1);
      FUN_0c1e8250(*(undefined2 *)(param_1 + 0x10),param_1[0x14],0);
      iVar3 = *(int *)(param_1 + 0xe8);
      if (iVar3 == 0) {
        iVar3 = FUN_0c1e7328(param_1 + 0xe8,0xcabdf81,0);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = *(int *)(param_1 + 0xe8);
      }
      if (iVar3 != 0) {
        *(char **)(iVar3 + 0x68) = param_1;
        FUN_0c1d9534();
        FUN_0c2789f0();
        if (*(char *)(iVar3 + 0x60) == '\x01') {
          iVar3 = FUN_0c280bc0(iVar3,&UNK_0c1e7185,3000,0,3000,0);
        }
        else {
          iVar3 = FUN_0c280bc0(iVar3,&UNK_0c1e7185,3000,0,0);
        }
        if (iVar3 == 0) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390,iVar3);
        return 0x12;
      }
      FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390);
      return 5;
    }
    if (param_1[6] == '\x01') {
      iVar3 = 1;
      goto LAB_0cabdef4;
    }
    if (param_1[9] == '\x01') {
      iVar3 = 2;
      goto LAB_0cabdef4;
    }
    if (param_1[0xc] == '\x01') {
      iVar3 = 3;
      goto LAB_0cabdef4;
    }
    if ((byte)param_1[0xf] == 1) {
      iVar3 = 4;
      goto LAB_0cabdef4;
    }
    puVar5 = *(undefined4 **)(param_1 + 0xec);
    uVar4 = (uint)(byte)param_1[0xf];
    unaff_r4 = uStack_10;
  }
  else {
    if (param_1[6] == '\0') {
      uVar4 = 1;
      goto LAB_0cabea4e;
    }
    if (param_1[9] == '\0') {
      uVar4 = 2;
      goto LAB_0cabea4e;
    }
    if (param_1[0xc] == '\0') {
      uVar4 = 3;
      goto LAB_0cabea4e;
    }
    uVar4 = 4;
    if (param_1[0xf] == '\0') goto LAB_0cabea4e;
LAB_0cabea34:
    uVar4 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar4) {
      FUN_0c1e805c(0x2cd0e4b8);
    }
LAB_0cabea40:
    puVar5 = *(undefined4 **)(param_1 + 0xec);
    uVar4 = uStack_10;
  }
  if (puVar5 == (undefined4 *)0x0) {
    puStack_14 = (undefined4 *)0x2cd7a1d0;
    iVar3 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc);
    return iVar3;
  }
  if (puVar5 == (undefined4 *)0x0) {
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    uStack_10 = unaff_r6[3];
    puStack_14 = unaff_r6 + 4;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,uVar4,unaff_r6[1],unaff_r6[2]);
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
  if ((puVar5[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar4 = puVar5[2] & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar4) {
    return 1;
  }
  if (puVar5 == (undefined4 *)0x0) {
    puVar6 = puVar5;
    puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar6[0x12] = *puVar5;
  }
  else {
    if ((1 < (uint)puVar5[6]) || (-1 < (int)((uint)*(byte *)(puVar5 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar6 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar7 = (undefined4 *)puVar6[0x12];
    if (puVar7 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar6 = (undefined4 *)0x0;
      puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar7 == puVar5) goto LAB_0ca456ce;
      do {
        puVar6 = puVar7;
        puVar7 = (undefined4 *)*puVar6;
        if (puVar7 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar5 != puVar7);
    }
    *puVar6 = *puVar5;
  }
  *puVar5 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(puVar5 + 2);
  return -iVar3;
}


