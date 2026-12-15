// FUN_0ca19764 @ 0xca19764  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0ca19764(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  uint uStack_78;
  int *piStack_74;
  uint uStack_70;
  int *piStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar7 = *(int **)(param_1 + 0x28);
  iVar9 = *param_2;
joined_r0x0ca1977a:
  if (piVar7 != (int *)0x0) {
    do {
      if (param_2 != piVar7 + 2) {
        if (piVar7[2] != iVar9) {
          if (((param_2[1] != piVar7[3]) && (param_2[1] != piVar7[2])) && (piVar7[3] != iVar9))
          goto LAB_0ca19792;
        }
        if (((*(char *)((int)piVar7 + 6) == '\x01') && (piVar7[0xc] << 0xb < 0)) &&
           (*(uint *)(*(int *)(param_1 + 0x68) + 0x28) < (uint)piVar7[0xb])) goto code_r0x0ca197bc;
      }
LAB_0ca19792:
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) break;
    } while( true );
  }
  iVar10 = param_2[1];
  iStack_68 = *param_2;
  iStack_64 = param_2[1];
  iStack_60 = param_2[2];
  iStack_5c = param_2[3];
  iStack_58 = param_2[4];
  uStack_54 = param_2[5];
  iStack_50 = param_2[6];
  iStack_4c = param_2[7];
  iStack_88 = iVar9;
  iStack_84 = iVar10;
  uVar4 = FUN_0ca19048(param_1,&iStack_68,param_2,param_3,param_4,&iStack_48);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  if (((*param_2 == iVar9) || (iVar10 == param_2[1])) ||
     ((iVar10 == *param_2 || (param_2[1] == iVar9)))) {
    *param_2 = iStack_68;
    param_2[1] = iStack_64;
    param_2[2] = iStack_60;
    param_2[3] = iStack_5c;
    param_2[4] = iStack_58;
    param_2[5] = uStack_54;
    param_2[6] = iStack_50;
    param_2[7] = iStack_4c;
  }
  if (uVar4 == 2) {
    uVar4 = FUN_0ca152a0(param_1,param_2,param_1 + 0x48);
    iVar9 = iStack_48;
    if (uVar4 != 0) {
      return uVar4;
    }
    piStack_74 = param_2 + 6;
    iStack_88 = iStack_48;
    uStack_78 = (*(byte *)((int)param_2 + 0x17) + 0x600) * 0x100000 | 0xffc08;
    iStack_84 = iStack_44;
    uVar4 = FUN_0ca19048(param_1,&iStack_48,&iStack_88,&uStack_78,1,0);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    iStack_68 = iStack_48;
    iStack_64 = iStack_44;
    iStack_60 = iStack_40;
    iStack_5c = iStack_3c;
    iStack_58 = iStack_38;
    uStack_54 = uStack_34;
    iStack_50 = iStack_30;
    iStack_4c = iStack_2c;
  }
  if (uVar4 != 1) {
    return 0;
  }
  bVar3 = false;
LAB_0ca19870:
  do {
    if ((((*(int *)(param_1 + 0x20) == iVar9) || (*(int *)(param_1 + 0x24) == iStack_84)) ||
        (*(int *)(param_1 + 0x24) == iVar9)) || (iStack_84 == *(int *)(param_1 + 0x20))) {
      *(int *)(param_1 + 0x20) = iStack_68;
      *(int *)(param_1 + 0x24) = iStack_64;
    }
    for (piVar7 = *(int **)(param_1 + 0x28); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      while( true ) {
        if (((piVar7[2] == iVar9) || (iStack_84 == piVar7[3])) ||
           ((piVar7[3] == iVar9 || (iStack_84 == piVar7[2])))) {
          cVar1 = *(char *)((int)piVar7 + 6);
          piVar7[2] = iStack_68;
          piVar7[3] = iStack_64;
        }
        else {
          cVar1 = *(char *)((int)piVar7 + 6);
        }
        if ((cVar1 == '\x02') &&
           (((piVar7[0xb] == iVar9 || (iStack_84 == piVar7[0xc])) ||
            ((piVar7[0xc] == iVar9 || (iStack_84 == piVar7[0xb])))))) break;
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) goto LAB_0ca198e0;
      }
      piVar7[0xb] = iStack_68;
      piVar7[0xc] = iStack_64;
    }
LAB_0ca198e0:
    uVar4 = FUN_0ca162f8(param_1,&iStack_88,&iStack_48);
    iVar10 = iStack_48;
    if ((int)uVar4 < 0) {
      if (uVar4 != 0xfffffffe) {
        return uVar4;
      }
      iVar10 = 0;
      bVar2 = false;
      uVar4 = 0xfffffffe;
    }
    else {
      if (0x1fe < (*(uint *)(param_1 + 0x30) & 0x3ff)) {
        puVar6 = (undefined2 *)FUN_0ca3dfe4(0x2ccf87fc,0x12b1,0);
        *puVar6 = (short)puVar6;
        *(short *)(_FUN_0ca19f18 + 0x3e) = (short)iVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar9 = iStack_48;
      iVar11 = iStack_44;
      uVar8 = *(uint *)(param_1 + 0x30) + 1;
      uVar5 = uVar8 & 0x3ff;
      if (uVar5 != 0) {
        uVar5 = 1;
      }
      *(uint *)(param_1 + 0x30) = uVar8 & 0x7fffffff | uVar5 << 0x1f;
      if (((uVar8 & 0x70000000) == 0) ||
         ((((*(int *)(param_1 + 0x34) != iStack_48 && (*(int *)(param_1 + 0x38) != iStack_44)) &&
           (*(int *)(param_1 + 0x34) != iStack_44)) && (*(int *)(param_1 + 0x38) != iStack_48)))) {
LAB_0ca199f6:
        uStack_78 = 0;
      }
      else {
        *(uint *)(param_1 + 0x30) = uVar8 & 0x3ff | uVar5 << 0x1f;
        uVar5 = ((uVar8 & 0x7fffffff) << 0xc) >> 0x16;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (uVar5 < (uVar4 << 0xc) >> 0x16) {
          uVar4 = uVar4 - 0x400;
        }
        else if (uVar5 == 0x3ff) goto LAB_0ca199f6;
        uStack_78 = uVar5 << 10 | 0x4ff00000;
      }
      piStack_74 = (int *)0x0;
      uStack_70 = uVar4;
      piStack_6c = &iStack_68;
      uVar4 = FUN_0ca18c70(param_1,&iStack_48,auStack_80,&uStack_78);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      if (uVar4 == 1) {
        iStack_68 = iStack_48;
        iStack_64 = iStack_44;
        iStack_60 = iStack_40;
        iStack_5c = iStack_3c;
        iStack_58 = iStack_38;
        uStack_54 = uStack_34;
        iStack_50 = iStack_30;
        iStack_4c = iStack_2c;
        bVar3 = true;
        iStack_88 = iVar9;
        iStack_84 = iVar11;
        goto LAB_0ca19870;
      }
      iVar10 = -1;
      bVar2 = true;
    }
    uVar5 = FUN_0ca163c4(param_1,&iStack_88,&iStack_48);
    iVar9 = iStack_48;
    if (uVar5 != 0) {
      if (uVar5 != 0xfffffffe) {
        return uVar5;
      }
      if (bVar2) {
        FUN_0ca3dfe4(0x2ccf87fc,0x9b8,0);
        return uVar4;
      }
      goto LAB_0ca19918;
    }
    uVar4 = *(uint *)(param_1 + 0x30);
    if ((uVar4 & 0x3ff) != 0) {
      uVar5 = iVar10 + uVar4 & 0x3ff;
      if (uVar5 != 0) {
        uVar5 = 1;
      }
      uVar4 = iVar10 + uVar4 & 0x7fffffff | uVar5 << 0x1f;
      *(uint *)(param_1 + 0x30) = uVar4;
    }
    if (((uVar4 >> 0x14 & 0x700) == 0) ||
       (((*(int *)(param_1 + 0x34) != iStack_48 && (*(int *)(param_1 + 0x38) != iStack_44)) &&
        ((*(int *)(param_1 + 0x34) != iStack_44 && (*(int *)(param_1 + 0x38) != iStack_48)))))) {
LAB_0ca1995c:
      uStack_78 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      uVar5 = (uVar4 << 0xc) >> 0x16;
      *(uint *)(param_1 + 0x30) = uVar4 & 0x800003ff;
      if (uVar5 == 0x3ff) goto LAB_0ca1995c;
      uStack_78 = uVar5 << 10 | 0x4ff00000;
    }
    iStack_88 = iStack_48;
    iStack_84 = iStack_44;
    uStack_70 = ((uStack_34 >> 0x18) + 0x600) * 0x100000 | 0xffc08;
    piStack_74 = (int *)0x0;
    piStack_6c = &iStack_68;
    uVar4 = FUN_0ca18c70(param_1,&iStack_48,&iStack_88,&uStack_78);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    iStack_68 = iStack_48;
    iStack_64 = iStack_44;
    iStack_60 = iStack_40;
    iStack_5c = iStack_3c;
    iStack_58 = iStack_38;
    uStack_54 = uStack_34;
    iStack_50 = iStack_30;
    iStack_4c = iStack_2c;
    if (uVar4 != 1) {
LAB_0ca19918:
      if (!bVar3) {
        return 0;
      }
      return 3;
    }
  } while( true );
code_r0x0ca197bc:
  piVar7[0xf] = piVar7[0xd];
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
  uVar4 = FUN_0ca17490(param_1,piVar7);
  if (uVar4 == 0) {
    piVar7[0xc] = piVar7[0xc] & 0xffefffff;
    uVar4 = FUN_0ca17e4c(param_1,piVar7);
    if (uVar4 == 0) {
      piVar7 = (int *)*piVar7;
      iVar9 = *param_2;
      goto joined_r0x0ca1977a;
    }
  }
  return uVar4;
}


