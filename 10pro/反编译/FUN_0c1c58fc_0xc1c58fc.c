// FUN_0c1c58fc @ 0xc1c58fc  (thumb)

undefined4
FUN_0c1c58fc(undefined4 param_1,uint *param_2,int *param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,undefined4 param_9,undefined4 param_10)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  longlong lVar6;
  
  lVar6 = CONCAT44(param_4,param_3);
  if (param_4 < 0xfffffff5) {
    if (param_4 + 0xb < 0x12) {
      if (3 < (int)param_4) {
        if (param_4 != 6) goto LAB_0c1c5996;
LAB_0c1c59e0:
        *param_2 = 0;
        param_2[1] = 0;
        return 0xffffffff;
      }
      goto LAB_0c1c5922;
    }
LAB_0c1c594e:
    uVar4 = (undefined4)lVar6;
    iVar2 = (int)((ulonglong)lVar6 >> 0x20) + 0x7ff8000c;
    iVar3 = FUN_0c67e3e0();
    if (iVar3 != 0) {
      lVar6 = 0;
      *param_2 = 0;
      param_2[1] = 0;
      goto LAB_0c1c5930;
    }
    iVar3 = FUN_0c67e390(uVar4,iVar2,0,0xc3e00000);
    if (iVar3 == 0) {
      iVar3 = FUN_0c67e3cc(uVar4,iVar2,0,0x43e00000);
      if (iVar3 != 0) {
        lVar6 = 0x7fffffffffffffff;
        *param_2 = 0xffffffff;
        param_2[1] = 0x7fffffff;
        goto LAB_0c1c59ca;
      }
      lVar6 = _fusion_center_update_device(uVar4,iVar2);
      goto LAB_0c1c5928;
    }
    lVar6 = -0x8000000000000000;
  }
  else {
    *param_3 = *param_3 + 1;
    lVar6 = CONCAT44(param_4,param_3);
LAB_0c1c5922:
    while (lVar6 < 0) {
LAB_0c1c5996:
      do {
        lVar6 = FUN_0c1c4fdc(param_1);
        iVar3 = (int)((ulonglong)lVar6 >> 0x20);
        if (iVar3 == 6) goto LAB_0c1c59e0;
        if (0x11 < iVar3 + 0xbU) goto LAB_0c1c594e;
      } while (0x3ffffffff < lVar6);
    }
    lVar6 = (longlong)(int)lVar6;
LAB_0c1c5928:
    *(longlong *)param_2 = lVar6;
    if (-1 < lVar6) {
LAB_0c1c5930:
      iVar3 = (int)((ulonglong)lVar6 >> 0x20);
      bVar5 = (uint)lVar6 < param_5;
      if ((int)(iVar3 + (-(uint)bVar5 - param_6)) < 0 ==
          (SBORROW4(iVar3,param_6) != SBORROW4(iVar3 - param_6,(uint)bVar5))) goto LAB_0c1c59ca;
      goto LAB_0c1c5938;
    }
  }
  lVar1 = lVar6 + CONCAT44(param_10,param_9);
  iVar3 = (int)((ulonglong)lVar1 >> 0x20);
  lVar6 = lVar6 + CONCAT44(param_10,param_9);
  bVar5 = (uint)lVar1 < param_5;
  *(longlong *)param_2 = lVar1;
  if ((int)(iVar3 + (-(uint)bVar5 - param_6)) < 0 ==
      (SBORROW4(iVar3,param_6) != SBORROW4(iVar3 - param_6,(uint)bVar5))) {
LAB_0c1c59ca:
    iVar3 = (int)((ulonglong)lVar6 >> 0x20);
    bVar5 = param_7 < (uint)lVar6;
    if ((int)((param_8 - iVar3) - (uint)bVar5) < 0 ==
        (SBORROW4(param_8,iVar3) != SBORROW4(param_8 - iVar3,(uint)bVar5))) {
      return 0;
    }
    *param_2 = param_7;
    param_2[1] = param_8;
    return 0;
  }
LAB_0c1c5938:
  *param_2 = param_5;
  param_2[1] = param_6;
  return 0;
}


