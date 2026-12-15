// FUN_0c1427bc @ 0xc1427bc  (thumb)

undefined4 FUN_0c1427bc(uint param_1,int param_2,int param_3,int param_4,int *param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  byte bVar12;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_8c;
  int *piStack_84;
  undefined4 uStack_80;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  
  if (param_5 == (int *)0x0) {
    return 0;
  }
  FUN_0c172504(param_1,0x1c02d261);
  FUN_0c172504(param_1,0x1c02d2b1);
  if (param_2 == 0xc) {
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 != 0) {
      uVar5 = -*(int *)(uVar5 + 0x28);
    }
    uVar11 = FUN_0c141718(param_1);
    uStack_a4 = 0x1c02d261;
    uVar8 = uVar5;
LAB_0c142840:
    if ((param_3 == 0) && (-1 < (int)(uVar5 | uVar11))) {
LAB_0c14284c:
      if (param_5[1] == 0) {
        return 0;
      }
    }
    iVar3 = FUN_0c13d740(param_1,0x20);
    if (*(int *)(param_1 + 8) != 0) {
      bVar2 = *(byte *)(*(int *)(param_1 + 8) + 0x37) >> 4;
      if (param_2 == 0xc) {
        bVar12 = 0xc;
        bVar4 = 4;
      }
      else {
        bVar12 = 3;
        bVar4 = 1;
      }
      goto LAB_0c142882;
    }
    if (param_2 != 0xc) {
      if (param_4 == 0) goto LAB_0c1429e0;
LAB_0c142a94:
      bVar1 = false;
      bVar2 = 0;
      bVar4 = 1;
      goto joined_r0x0c142aa2;
    }
    if (param_4 == 0) goto LAB_0c1429e0;
    bVar4 = 4;
    if (param_3 == 0) {
      bVar1 = false;
      bVar2 = 0;
      goto LAB_0c142924;
    }
LAB_0c1428aa:
    *param_5 = 0x1fffffff;
    if (iVar3 != 0) {
      if (param_5[1] < 1) {
        if (param_5[1] == 0) {
          if ((int)uVar5 < 0) {
            *param_5 = uVar5 - uVar8;
          }
          else if ((int)uVar11 < 0) {
            *param_5 = -(uVar8 + uVar11);
          }
          goto LAB_0c1428c4;
        }
LAB_0c142a28:
        *param_5 = -(uVar11 + uVar8);
        param_3 = param_3 - uVar8;
        iVar3 = -uVar8;
      }
      else {
LAB_0c142a50:
        param_3 = param_3 - uVar8;
        *param_5 = uVar5 - uVar8;
        iVar3 = -uVar8;
      }
      goto LAB_0c142938;
    }
    if (param_3 < 1) {
      if ((int)uVar11 < -param_3) {
LAB_0c142aca:
        uVar7 = -uVar11;
        goto LAB_0c1429fe;
      }
    }
    else {
      uVar7 = uVar5;
      if ((int)uVar5 < param_3) {
LAB_0c1429fe:
        if (uVar7 == 0) goto LAB_0c142930;
        iVar3 = -uVar8;
        param_3 = uVar7 - uVar8;
        goto LAB_0c142938;
      }
    }
LAB_0c1428c4:
    iVar6 = param_5[4];
    param_3 = param_3 - uVar8;
    *(char *)(param_5 + 5) = (char)param_2;
    iVar3 = -uVar8;
  }
  else {
    if (param_2 != 3) {
      return 0;
    }
    uVar8 = *(uint *)(param_1 + 8);
    if (uVar8 != 0) {
      uVar8 = -*(int *)(uVar8 + 0x24);
    }
    uStack_a0 = func_0x0c195d2c(param_1,0,0x27);
    if ((uStack_a0 & 0xff) == 1) {
      uVar5 = FUN_0c141340(param_1);
    }
    else {
      uVar5 = *(uint *)(param_1 + 8);
      if (uVar5 != 0) {
        uVar5 = -*(int *)(uVar5 + 0x24);
      }
    }
    uStack_a0 = func_0x0c195d2c(param_1,0,0x27);
    if ((uStack_a0 & 0xff) != 1) {
      uVar11 = FUN_0c141428(param_1);
      uStack_a4 = 0x1c02d2b1;
      goto LAB_0c142840;
    }
    if (*(int *)(param_1 + 8) != 0) {
      uVar11 = *(uint *)(*(int *)(param_1 + 8) + 0x24);
      uStack_a4 = 0x1c02d2b1;
      goto LAB_0c142840;
    }
    if ((param_3 == 0) && (-1 < (int)uVar5)) {
      uStack_a4 = 0x1c02d2b1;
      uVar11 = 0;
      goto LAB_0c14284c;
    }
    iVar3 = FUN_0c13d740(param_1,0x20);
    if (*(int *)(param_1 + 8) == 0) {
      uStack_a4 = 0x1c02d2b1;
      uVar11 = 0;
      if (param_4 != 0) goto LAB_0c142a94;
      uVar11 = 0;
      goto LAB_0c1429e0;
    }
    bVar12 = 3;
    bVar2 = *(byte *)(*(int *)(param_1 + 8) + 0x37) >> 4;
    uVar11 = 0;
    uStack_a4 = 0x1c02d2b1;
    bVar4 = 1;
LAB_0c142882:
    if ((bVar12 & bVar2) != 0) {
      bVar1 = (int)(uVar5 + uVar11) < 1;
      if (param_4 != 0) {
joined_r0x0c142aa2:
        if (param_3 == 0) goto LAB_0c142924;
        goto LAB_0c1428aa;
      }
      *param_5 = 0x1fffffff;
      if (iVar3 != 0) goto LAB_0c1428e4;
LAB_0c1429e8:
      if (param_3 < 1) {
        if (param_3 == 0) goto LAB_0c142930;
        if (-param_3 <= (int)uVar11) goto LAB_0c1429f4;
        goto LAB_0c142aca;
      }
      uVar7 = uVar5;
      if (param_3 <= (int)uVar5) {
LAB_0c1429f4:
        param_3 = param_3 - uVar8;
        goto LAB_0c1429f8;
      }
      goto LAB_0c1429fe;
    }
    if (param_4 == 0) {
LAB_0c1429e0:
      *param_5 = 0x1fffffff;
      if (iVar3 == 0) goto LAB_0c1429e8;
LAB_0c142a14:
      if ((int)uVar5 < 0) {
        param_3 = uVar5 - uVar8;
        *param_5 = param_3;
        iVar3 = -uVar8;
      }
      else {
        if (-1 < (int)uVar11) {
          if (param_5[1] < 1) {
            if (param_5[1] == 0) goto LAB_0c1429f4;
            goto LAB_0c142a28;
          }
          goto LAB_0c142a50;
        }
        param_3 = -uVar8 - uVar11;
        *param_5 = param_3;
        iVar3 = -uVar8;
      }
      goto LAB_0c142938;
    }
    if (param_3 != 0) goto LAB_0c1428aa;
    bVar1 = false;
LAB_0c142924:
    *param_5 = 0x1fffffff;
    if (iVar3 != 0) {
LAB_0c1428e4:
      if (!bVar1) goto LAB_0c142a14;
      if ((bVar4 & bVar2) == 0) {
        uVar5 = -uVar11;
      }
      param_3 = uVar5 - uVar8;
      *param_5 = param_3;
      if (uVar5 == 0) {
        return 0;
      }
LAB_0c1429f8:
      iVar3 = -uVar8;
      goto LAB_0c142938;
    }
LAB_0c142930:
    if ((-1 < (int)uVar5) && (-1 < (int)uVar11)) {
      return 0;
    }
    iVar3 = -uVar8;
    param_3 = iVar3;
LAB_0c142938:
    iVar6 = param_5[4];
    *(char *)(param_5 + 5) = (char)param_2;
    if (param_4 == 0) {
      uVar10 = *(undefined4 *)(iVar6 + 0x134);
      pcVar9 = *(code **)(iVar6 + 0x138);
      param_5[2] = 0x1fffffff;
      param_5[3] = 0x1fffffff;
      goto LAB_0c142950;
    }
  }
  uVar10 = *(undefined4 *)(iVar6 + 0x13c);
  pcVar9 = *(code **)(iVar6 + 0x140);
LAB_0c142950:
  FUN_0c1723e0(&uStack_a0);
  fStack_78 = (float)(longlong)iVar3;
  fStack_70 = (float)(longlong)param_3;
  uStack_9c = uStack_a4;
  uStack_8c = 0x1c02d02d;
  uStack_74 = 0xcf000000;
  piStack_84 = param_5;
  uStack_a0 = param_1;
  uStack_80 = uVar10;
  FUN_0c143e98(param_1);
  if ((char)param_5[5] == '\f') {
    iVar3 = FUN_0c144738();
  }
  else {
    iVar3 = FUN_0c144710();
  }
  uVar5 = iVar3 >> 1;
  if (uVar5 < 10) {
    uVar5 = 10;
  }
  uStack_6c = FUN_0c1726cc(uVar5,200,400);
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(&uStack_a0,param_5);
  }
  func_0x0c196174(param_1,0xb,&uStack_a0);
  FUN_0c172428(&uStack_a0);
  return 1;
}


