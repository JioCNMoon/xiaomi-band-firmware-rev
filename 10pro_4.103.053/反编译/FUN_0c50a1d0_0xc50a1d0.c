// FUN_0c50a1d0 @ 0xc50a1d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c50a4c0) */

undefined4 FUN_0c50a1d0(int param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  int iStack_38;
  
  bVar1 = *param_2;
  uVar10 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x70) + 0x14);
  if ((bVar1 & 1) == 0) {
    uVar9 = (uint)(bVar1 >> 1);
    uVar8 = uVar9 + 1;
    if (10 < uVar8) goto LAB_0c50a490;
LAB_0c50a20c:
    uStack_3c = 0;
    uStack_3b = 0;
    uStack_3a = 0;
    iStack_38 = 0;
    uStack_40 = (uVar8 & 0x7f) << 1;
    iVar3 = (int)&uStack_40 + 1;
    if ((bVar1 & 1) != 0) goto LAB_0c50a236;
LAB_0c50a4ca:
    pbVar5 = param_2 + 1;
  }
  else {
    uVar9 = *(uint *)(param_2 + 4);
    uVar8 = uVar9 + 1;
    if (0xffffffef < uVar8) {
      uVar10 = FUN_0ca47fd4();
      return uVar10;
    }
    if (uVar8 < 0xb) goto LAB_0c50a20c;
LAB_0c50a490:
    uVar7 = uVar9 + 0x11 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar7);
    uStack_40 = uVar7 | 1;
    uStack_3c = (undefined1)uVar8;
    uStack_3b = (undefined1)(uVar8 >> 8);
    uStack_3a = (undefined2)(uVar8 >> 0x10);
    iStack_38 = iVar3;
    if ((*param_2 & 1) == 0) goto LAB_0c50a4ca;
LAB_0c50a236:
    pbVar5 = *(byte **)(param_2 + 8);
  }
  if (uVar9 != 0) {
    iVar3 = func_0x0c595c58(iVar3,pbVar5,uVar9);
  }
  *(undefined1 *)(iVar3 + uVar9) = 0x2f;
  *(undefined1 *)(iVar3 + uVar8) = 0;
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_3 + 4);
    pbVar5 = *(byte **)(param_3 + 8);
  }
  else {
    uVar8 = (uint)(*param_3 >> 1);
    pbVar5 = param_3 + 1;
  }
  puVar2 = (uint *)FUN_0c9c25bc(&uStack_40,pbVar5,uVar8);
  uStack_64 = *puVar2;
  uStack_60 = puVar2[1];
  uStack_5c = puVar2[2];
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
  }
  uVar11 = FUN_0c508084(param_1,&uStack_64);
  iVar3 = FUN_0c4c0ef4();
  if (iVar3 == 0) {
LAB_0c50a412:
    uStack_6c = (undefined4)uVar11;
    uStack_40 = 0;
    uVar11 = FUN_0c507fe0(param_1,0,uStack_6c,(int)((ulonglong)uVar11 >> 0x20),&uStack_40,2,0);
    FUN_0ca4ef40(6,0,0x2cc21710,0x2cc26ef4,0x15f,uStack_40,*(undefined4 *)(uStack_40 + 0x2c));
    uVar8 = uStack_5c;
    if (-1 < (int)(uStack_64 << 0x1f)) {
      uVar8 = (int)&uStack_64 + 1;
    }
    FUN_0c5087c8(param_1,uVar10,param_4,uVar8,uVar11,uVar8);
    FUN_0c4c1044(uVar10,extraout_r1,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar10 = 1;
  }
  else {
    uStack_3b = 0;
    uStack_40 = CONCAT31((int3)uRam2cc26da4,8);
    uStack_3c = (undefined1)((uint)uRam2cc26da4 >> 0x18);
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      uVar8 = *(uint *)(param_3 + 4);
      pbVar5 = *(byte **)(param_3 + 8);
    }
    else {
      pbVar5 = param_3 + 1;
      uVar8 = (uint)(*param_3 >> 1);
    }
    puVar2 = (uint *)FUN_0c9c2244(&uStack_40,0,pbVar5,uVar8);
    uStack_58 = *puVar2;
    uStack_54 = puVar2[1];
    uStack_50 = puVar2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
    }
    FUN_0c5305dc(&uStack_4c,param_2,&uStack_58);
    iVar3 = iStack_44;
    if (-1 < (int)(uStack_4c << 0x1f)) {
      iVar3 = (int)&uStack_4c + 1;
    }
    iVar3 = FUN_0c529658(iVar3);
    if (iVar3 == 0) {
      if ((int)(uStack_4c << 0x1f) < 0) {
        iVar6 = iStack_48 + -1;
        iVar3 = iStack_44;
        iStack_48 = iVar6;
      }
      else {
        iVar6 = (uStack_4c >> 1 & 0x7f) - 1;
        uStack_4c = CONCAT31(uStack_4c._1_3_,(char)iVar6 * '\x02');
        iVar3 = (int)&uStack_4c + 1;
      }
      *(undefined1 *)(iVar3 + iVar6) = 0;
      FUN_0c5297e4(&uStack_40,0);
      FUN_0c5298e8(&uStack_40);
      iVar3 = iStack_44;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        iVar3 = (int)&uStack_4c + 1;
      }
      iVar3 = FUN_0c529684(&uStack_40,iVar3);
      if (iVar3 == 0) {
        FUN_0c529888(&uStack_40,0);
        iVar3 = iStack_44;
        if (-1 < (int)(uStack_4c << 0x1f)) {
          iVar3 = (int)&uStack_4c + 1;
        }
        uVar11 = FUN_0c4c0ecc(uVar10,uStack_40,
                              CONCAT22(uStack_3a,CONCAT11(uStack_3b,uStack_3c)) + -1,iVar3,0x21);
        iVar3 = FUN_0c4c0edc();
        if (iVar3 == 0) {
          piVar4 = *(int **)(*(int *)(param_1 + 0xc) + 0x8c);
          uVar11 = (**(code **)(*piVar4 + 0x10))
                             (piVar4,uVar10,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
          iVar3 = FUN_0c4c0edc();
          if (iVar3 == 0) goto LAB_0c50a3e0;
        }
        FUN_0c4c1d40(uVar10);
      }
      else {
        iVar3 = iStack_44;
        if (-1 < (int)(uStack_4c << 0x1f)) {
          iVar3 = (int)&uStack_4c + 1;
        }
        FUN_0ca4ef40(3,0,0x2cc26f08,0x2cc26ef4,0x149,iVar3);
      }
      FUN_0c5297fc(&uStack_40);
    }
    else {
      FUN_0c5297e4(&uStack_40,0);
      FUN_0c5298e8(&uStack_40);
      iVar3 = iStack_44;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        iVar3 = (int)&uStack_4c + 1;
      }
      iVar3 = FUN_0c529684(&uStack_40,iVar3);
      if (iVar3 == 0) {
        uVar11 = FUN_0c4c16d4(uVar10,uStack_40,CONCAT22(uStack_3a,CONCAT11(uStack_3b,uStack_3c)),1);
        piVar4 = *(int **)(*(int *)(param_1 + 0xc) + 0x8c);
        uVar11 = (**(code **)(*piVar4 + 0x10))
                           (piVar4,uVar10,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      }
      else {
        uVar11 = 0x300000000;
      }
      iVar3 = FUN_0c4c0edc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      if (iVar3 == 0) {
LAB_0c50a3e0:
        FUN_0c5297fc(&uStack_40);
        uVar11 = FUN_0c508144(param_1,&uStack_64,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        if ((int)(uStack_4c << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_44,uStack_4c & 0xfffffffe);
        }
        if ((int)(uStack_58 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_50,uStack_58 & 0xfffffffe);
        }
        goto LAB_0c50a412;
      }
      FUN_0c4c1d40(uVar10);
      FUN_0c5297fc(&uStack_40);
    }
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_44,uStack_4c & 0xfffffffe);
    }
    if ((int)(uStack_58 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_50,uStack_58 & 0xfffffffe);
    }
    uVar10 = 0;
  }
  if ((int)(uStack_64 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_5c,uStack_64 & 0xfffffffe);
    return uVar10;
  }
  return uVar10;
}


