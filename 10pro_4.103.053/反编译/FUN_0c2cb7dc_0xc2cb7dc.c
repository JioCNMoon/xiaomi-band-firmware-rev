// FUN_0c2cb7dc @ 0xc2cb7dc  (thumb)

undefined4 FUN_0c2cb7dc(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  
  pbVar7 = (byte *)*param_1;
  uVar9 = *(undefined4 *)(param_2 + 0x2c0);
  if ((pbVar7 == (byte *)0x0) || (param_3 = (uint)*pbVar7, param_3 == 0)) {
    FUN_0c2d1c04(uVar9,0x2cbef640,param_3,param_4,param_4);
    return 0;
  }
  pbVar8 = *(byte **)(param_2 + 0x78);
  if (pbVar8 != (byte *)0x0) {
    if (*(char *)((int)param_1 + 5) == '\0') {
      pbVar8 = (byte *)0x0;
    }
    else {
      pbVar7 = (byte *)FUN_0c2b2178(0x2cc2c19c,pbVar8,pbVar7);
      pbVar8 = pbVar7;
      if (pbVar7 == (byte *)0x0) {
        FUN_0c2d1c7c(uVar9,0x2cbf6e20);
        return 0;
      }
    }
  }
  if ((*(char *)(param_2 + 700) == '\x02') ||
     ((*(char *)(param_2 + 700) == '\0' && (*(char *)((int)param_1 + 5) == '\0')))) {
    iVar1 = FUN_0ca46f2c(pbVar7,0x2cbc1f2c);
    if (iVar1 != 0) goto LAB_0c2cb820;
  }
  else {
    do {
      iVar3 = FUN_0ca284b8(pbVar7,0xe,0x1b6);
      if (iVar3 != -1) goto LAB_0c2cb864;
      piVar2 = (int *)FUN_0ca40254();
    } while (*piVar2 == 4);
    if (*(char *)(param_2 + 700) == '\x01') {
      uVar6 = func_0x0c5975d8(pbVar7);
      if (0xfffffff2 < uVar6) {
        FUN_0ca57f88(pbVar8);
        FUN_0c2d1c7c(uVar9,0x2cbef660);
        return 0;
      }
      iVar1 = FUN_0ca57fd4(uVar6 + 0xd);
      if (iVar1 == 0) {
        FUN_0c2d1c7c(uVar9,0x2cbf6e20);
        FUN_0ca57f88(pbVar8);
        return 0;
      }
      func_0x0c595e30(iVar1,pbVar7,uVar6);
      *(undefined1 *)(iVar1 + uVar6) = 0x2e;
      iVar10 = 1;
      while (((piVar2 = (int *)FUN_0ca40254(), *piVar2 == 0x11 ||
              (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 0x15)) && (iVar10 != 100))) {
        FUN_0c2b0b2c(iVar1 + uVar6 + 1,0xc,0x2cc8e008,iVar10);
        iVar10 = iVar10 + 1;
        do {
          iVar3 = FUN_0ca284b8(iVar1,0xe,0x1b6);
          if (iVar3 != -1) {
            *param_1 = iVar1;
            *(undefined1 *)(param_1 + 1) = 1;
            goto LAB_0c2cb864;
          }
          piVar2 = (int *)FUN_0ca40254();
        } while (*piVar2 == 4);
      }
      *param_1 = iVar1;
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
LAB_0c2cb878:
  puVar4 = (undefined4 *)FUN_0ca40254();
  uVar5 = FUN_0ca4e8c0(*puVar4);
  FUN_0c2d1c04(uVar9,0x2cbef680,pbVar7,uVar5);
  FUN_0ca57f88(pbVar8);
  return 0;
LAB_0c2cb864:
  iVar1 = FUN_0ca46db0(iVar3,0x2cbc1f2c);
  if (iVar1 != 0) {
LAB_0c2cb820:
    FUN_0ca57f88(pbVar8);
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[2] = iVar1;
    *(undefined2 *)((int)param_1 + 6) = 0x101;
    return 1;
  }
  FUN_0ca2661c(iVar3);
  goto LAB_0c2cb878;
}


