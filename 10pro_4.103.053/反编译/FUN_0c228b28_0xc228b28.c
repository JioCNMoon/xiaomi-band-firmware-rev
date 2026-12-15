// FUN_0c228b28 @ 0xc228b28  (thumb)

int * FUN_0c228b28(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined4 uStack_80;
  longlong lStack_78;
  undefined8 auStack_70 [9];
  
  uVar6 = FUN_0c226fec(param_1,&lStack_78);
  if ((int)uVar6 != 0) {
    return (int *)0x0;
  }
  piVar1 = (int *)*param_6;
  uVar4 = param_6[1];
  if (uVar4 < 0xfffffff5) {
    if (uVar4 < 3) goto LAB_0c228b5a;
    if (uVar4 + 0xb < 0x12) goto LAB_0c228c88;
    lVar7 = CONCAT44(uVar4 + 0x7ff8000c,piVar1);
  }
  else {
    *piVar1 = *piVar1 + 1;
LAB_0c228c88:
    uVar6 = FUN_0c2217d4(param_1,(int)((ulonglong)uVar6 >> 0x20),piVar1);
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar2 == 6) {
      return (int *)0x0;
    }
    if (iVar2 + 0xbU < 0x12) {
      if (iVar2 != 0) goto LAB_0c228ca2;
LAB_0c228b5a:
      lVar7 = FUN_0ca9d338();
    }
    else {
      lVar7 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar6);
    }
  }
  uVar5 = (undefined4)lVar7;
  uVar4 = (uint)((ulonglong)lVar7 >> 0x20) & 0x7fffffff;
  iVar2 = FUN_0ca9d940(uVar5,uVar4,0xffffffff,0x7fefffff);
  lStack_78 = lVar7;
  if ((iVar2 == 0) && (iVar2 = FUN_0ca9d92c(uVar5,uVar4,0xffffffff,0x7fefffff), iVar2 == 0)) {
    lVar7 = FUN_0ca9f950(uVar5);
    uVar5 = (undefined4)((ulonglong)lVar7 >> 0x20);
    uVar10 = (undefined4)lVar7;
    lStack_78 = lVar7;
    iVar2 = FUN_0ca9d918(uVar10,uVar5,0,0);
    if ((iVar2 != 0) && (iVar2 = FUN_0ca9d8f0(uVar10,uVar5,0,0x40590000), iVar2 != 0)) {
      lStack_78 = FUN_0ca9d0a0(uVar10,uVar5,0,0x409db000);
      lVar7 = lStack_78;
    }
  }
  uVar4 = (uint)((ulonglong)lVar7 >> 0x20);
  piVar1 = (int *)lVar7;
  piVar3 = (int *)FUN_0ca9d96c(piVar1,uVar4);
  lVar8 = FUN_0ca9d338();
  if (lVar7 == lVar8) {
    uVar4 = 0;
    piVar1 = piVar3;
  }
  else if ((uVar4 & 0x7fffffff) < 0x7ff00000 ||
           0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)(piVar1 == (int *)0x0)) {
    uVar4 = uVar4 + 0x8007fff4;
  }
  else {
    uVar4 = 0xfffffff4;
    piVar1 = (int *)0x0;
  }
  uVar5 = 1;
  uVar10 = 1;
  puVar9 = auStack_70;
  uVar6 = FUN_0c227088(param_1);
  if ((int)uVar6 < 0) {
    return (int *)0x0;
  }
  if ((int)uVar6 != 0) {
    if (uVar4 < 0xfffffff5) {
      if (uVar4 < 3) goto LAB_0c228d4e;
      if (uVar4 + 0xb < 0x12) goto LAB_0c228d1c;
      uVar6 = CONCAT44(uVar4 + 0x7ff8000c,piVar1);
    }
    else {
      *piVar1 = *piVar1 + 1;
LAB_0c228d1c:
      uVar6 = FUN_0c2217d4(param_1,(int)((ulonglong)uVar6 >> 0x20),piVar1,uVar4,puVar9,uVar5,uVar10)
      ;
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      piVar1 = (int *)uVar6;
      if (iVar2 == 6) {
        return (int *)0x0;
      }
      if (iVar2 + 0xbU < 0x12) {
        if (iVar2 != 0) {
LAB_0c228ca2:
          FUN_0ca47fd4();
          return (int *)0x0;
        }
LAB_0c228d4e:
        uVar6 = FUN_0ca9d338(piVar1);
      }
      else {
        uVar6 = CONCAT44(iVar2 + 0x7ff8000c,piVar1);
      }
    }
    uStack_80 = (undefined4)uVar6;
    uVar4 = (uint)((ulonglong)uVar6 >> 0x20) & 0x7fffffff;
    iVar2 = FUN_0ca9d940(uStack_80,uVar4);
    if ((iVar2 == 0) && (iVar2 = FUN_0ca9d92c(uStack_80,uVar4), iVar2 == 0)) {
      auStack_70[0] = FUN_0ca9f950(uStack_80);
      uVar6 = FUN_0c211260(auStack_70,1);
      uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
      piVar1 = (int *)uVar6;
      goto joined_r0x0c228cd6;
    }
  }
  piVar1 = (int *)0x0;
  uVar4 = 0x7ff80000;
joined_r0x0c228cd6:
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 10)) {
    piVar1 = (int *)FUN_0c226198(param_1,4,0x2cbe2364);
    return piVar1;
  }
  if ((0xfffffff4 < *(uint *)(param_3 + 0x24)) &&
     (iVar2 = **(int **)(param_3 + 0x20) + -1, **(int **)(param_3 + 0x20) = iVar2, iVar2 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  piVar3 = (int *)FUN_0ca9d96c(piVar1,uVar4);
  lVar7 = FUN_0ca9d338();
  if (lVar7 != CONCAT44(uVar4,piVar1)) {
    if (0x7fefffff < (uVar4 & 0x7fffffff) &&
        (uint)(piVar1 == (int *)0x0) <= 0x7ff00000 - (uVar4 & 0x7fffffff)) {
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0xfffffff4;
      return (int *)0x0;
    }
    *(int **)(param_3 + 0x20) = piVar1;
    *(uint *)(param_3 + 0x24) = uVar4 + 0x8007fff4;
    if (0xfffffff4 < uVar4 + 0x8007fff4) {
      *piVar1 = *piVar1 + 1;
      return piVar1;
    }
    return piVar1;
  }
  *(int **)(param_3 + 0x20) = piVar3;
  *(undefined4 *)(param_3 + 0x24) = 0;
  return piVar3;
}


