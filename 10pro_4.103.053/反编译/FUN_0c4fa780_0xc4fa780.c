// FUN_0c4fa780 @ 0xc4fa780  (thumb)

int * FUN_0c4fa780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int **ppiVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int *piStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *apiStack_58 [4];
  int iStack_48;
  int iStack_40;
  int iStack_3c;
  
  uVar12 = FUN_0c4c0ef4(param_5,param_6);
  if ((int)uVar12 == 0) {
    piVar1 = (int *)FUN_0c4f0eec(param_1,(int)((ulonglong)uVar12 >> 0x20),param_5,param_6);
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x34))();
      iVar9 = piVar2[0x52];
      piVar5 = piVar2;
LAB_0c4fa7e0:
      iVar3 = (**(code **)(*piVar5 + 8))(piVar5);
      if (iVar3 != 1) goto LAB_0c4fa7c8;
      uVar12 = FUN_0c4ca50c();
      iVar3 = (int)uVar12;
      if (iVar3 != 0) {
        iVar10 = *(int *)(iVar3 + 0xb0);
        uVar4 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
        if ((iVar10 == 0) || (piVar5 = (int *)FUN_0c4f7e08(iVar10,uVar4), piVar5 == (int *)0x0)) {
          FUN_0ca4ef40(3,0,0x2cc260a4,0x2cc2608c,0x409,uVar4);
          FUN_0c4c19e0(param_1,uVar4);
          return (int *)0x0;
        }
        FUN_0c4c19e0(param_1,uVar4);
        (**(code **)(*piVar5 + 8))(&piStack_7c,piVar5);
        piVar6 = (int *)FUN_0c9c1e5c(0x198);
        piVar7 = piStack_7c;
        if (piVar6 != (int *)0x0) {
          piStack_7c = (int *)0x0;
          apiStack_58[0] = piVar7;
          FUN_0c4caaec(piVar6,0,apiStack_58);
          piVar7 = apiStack_58[0];
          apiStack_58[0] = (int *)0x0;
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))();
          }
        }
        ppiVar11 = apiStack_58;
        FUN_0ca4ef40(6,0,0x2cc261f4,0x2cc2608c,0x413,uVar4,piVar6[1]);
        uVar13 = (**(code **)(*(int *)piVar6[100] + 8))();
        uVar12 = *(undefined8 *)(*(int *)(iVar3 + 0x20) + 0x10);
        iVar3 = FUN_0c9c1e5c(0x60);
        if (iVar3 != 0) {
          FUN_0c51733c(iVar3,param_1,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar12,piVar6,
                       uVar4);
        }
        piVar7 = (int *)piVar6[0x65];
        piVar6[0x65] = iVar3;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))();
        }
        piVar6[0x52] = iVar9;
        FUN_0c4c9630(piVar2,piVar6);
        piVar2 = (int *)piVar6[0x65];
        FUN_0c4f254c(piVar2,piVar1);
        FUN_0c4f2404(piVar1,piVar2);
        FUN_0c4c0444(ppiVar11,param_1,param_7,param_8);
        while (uVar8 = FUN_0c4c04a8(ppiVar11), uVar8 != 0) {
          if (iStack_3c == 0) {
            iStack_3c = FUN_0c4c1b0c(apiStack_58[0],*(undefined4 *)(iStack_48 + iStack_40 * 8 + 4));
          }
          FUN_0c4fa6a8(param_1,piVar2,iStack_3c);
        }
        FUN_0c4fa5cc(param_1,piVar2,param_7,param_8,piVar5);
        uStack_68 = 2;
        uStack_64 = 2;
        uStack_60 = 2;
        uStack_5c = 2;
        uStack_78 = uVar8;
        uStack_74 = uVar8;
        uStack_70 = uVar8;
        uStack_6c = uVar8;
        (**(code **)(*piVar2 + 0x30))(piVar2,&uStack_78);
        FUN_0c4f7ae8(*(undefined4 *)(iVar10 + 0xc),piVar5);
        (**(code **)(*piVar6 + 0x44))(piVar6);
        piVar5 = *(int **)(iVar10 + 0xc);
        iVar9 = piVar5[1];
        if (*piVar5 == iVar9) goto LAB_0c4fa9a2;
        piVar1 = (int *)(iVar9 + -0xc);
        if ((int)((uint)*(byte *)(iVar9 + -0xc) << 0x1f) < 0) goto LAB_0c4faa5c;
        goto LAB_0c4fa98c;
      }
LAB_0c4faa1e:
      piVar5 = (int *)0x404;
      FUN_0ca4ef40(3,0,0x2cc25c38,0x2cc25c20,0xa5,piVar2);
      ppiVar11 = (int **)0x2cc260e4;
      piVar6 = (int *)0x2cc26164;
      iVar9 = 0x2cc2608c;
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc2608c,0x404,0x2cc26164,0x2cc260f4,0x2cd054b0,0x2cc260e4);
      FUN_0ca3dfe4(0x2cc261b0,0x404,0);
LAB_0c4faa5c:
      FUN_0c9c1eac(*(undefined4 *)(iVar9 + -4),*(uint *)(iVar9 + -0xc) & 0xfffffffe);
LAB_0c4fa98c:
      piVar5[1] = (int)piVar1;
      FUN_0ca4ef40(6,0,0x2cc2623c,0x2cc2622c,0x31,piVar5);
LAB_0c4fa9a2:
      if ((int)(uStack_78 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
      }
      FUN_0c4c051c(ppiVar11);
      piVar1 = piStack_7c;
      piStack_7c = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      return piVar6;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc25dbc,0x2cc2608c,0x3fd,0x2cc2608c);
  }
  return (int *)0x0;
LAB_0c4fa7c8:
  piVar7 = (int *)FUN_0c4d4674(piVar5);
  if ((piVar5 == piVar7) || (piVar5 = (int *)FUN_0c4d4674(piVar5), piVar5 == (int *)0x0))
  goto LAB_0c4faa1e;
  goto LAB_0c4fa7e0;
}


