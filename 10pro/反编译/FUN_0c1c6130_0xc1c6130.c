// FUN_0c1c6130 @ 0xc1c6130  (thumb)

undefined4
FUN_0c1c6130(undefined4 param_1,int *param_2,int *param_3,uint param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = CONCAT44(param_4,param_3);
  if (param_4 < 0xfffffff5) {
    if (param_4 + 0xb < 0x12) {
      if (3 < (int)param_4) {
        if (param_4 != 6) goto LAB_0c1c61b2;
LAB_0c1c61d2:
        *param_2 = 0;
        return 0xffffffff;
      }
      goto LAB_0c1c6146;
    }
LAB_0c1c616a:
    uVar3 = (undefined4)lVar5;
    iVar4 = (int)((ulonglong)lVar5 >> 0x20) + 0x7ff8000c;
    iVar1 = FUN_0c67e3e0(uVar3,iVar4,uVar3,iVar4,param_4);
    iVar2 = 0;
    if (iVar1 != 0) goto LAB_0c1c614a;
    iVar2 = FUN_0c67e390(uVar3,iVar4,0,0xc1e00000);
    if (iVar2 == 0) {
      iVar2 = FUN_0c67e3cc(uVar3,iVar4,0xffc00000,0x41dfffff);
      if (iVar2 == 0) {
        iVar2 = FUN_0c67e40c(uVar3,iVar4);
        goto LAB_0c1c614a;
      }
      iVar2 = 0x7fffffff;
      goto LAB_0c1c61a4;
    }
    if (param_5 == -0x80000000) {
      iVar2 = -0x80000000;
      goto LAB_0c1c615a;
    }
    iVar2 = -0x80000000;
  }
  else {
    *param_3 = *param_3 + 1;
    lVar5 = CONCAT44(param_4,param_3);
LAB_0c1c6146:
    while (iVar2 = (int)lVar5, lVar5 < 0) {
LAB_0c1c61b2:
      do {
        lVar5 = FUN_0c1c4fdc(param_1);
        iVar2 = (int)((ulonglong)lVar5 >> 0x20);
        if (iVar2 == 6) goto LAB_0c1c61d2;
        if (0x11 < iVar2 + 0xbU) goto LAB_0c1c616a;
      } while (0x3ffffffff < lVar5);
    }
LAB_0c1c614a:
    if (param_5 <= iVar2) {
LAB_0c1c61a4:
      param_5 = param_6;
      if (param_6 < iVar2) goto LAB_0c1c61aa;
      goto LAB_0c1c615a;
    }
  }
  iVar2 = iVar2 + param_7;
  if (iVar2 < param_5) {
LAB_0c1c61aa:
    *param_2 = param_5;
    return 0;
  }
LAB_0c1c615a:
  *param_2 = iVar2;
  return 0;
}


