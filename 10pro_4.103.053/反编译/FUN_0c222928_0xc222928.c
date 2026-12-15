// FUN_0c222928 @ 0xc222928  (thumb)

undefined4
FUN_0c222928(undefined4 param_1,int *param_2,int *param_3,uint param_4,int param_5,int param_6,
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
        if (param_4 != 6) goto LAB_0c2229aa;
LAB_0c2229ca:
        *param_2 = 0;
        return 0xffffffff;
      }
      goto LAB_0c22293e;
    }
LAB_0c222962:
    uVar3 = (undefined4)lVar5;
    iVar4 = (int)((ulonglong)lVar5 >> 0x20) + 0x7ff8000c;
    iVar1 = FUN_0ca9d940(uVar3,iVar4,uVar3,iVar4,param_4);
    iVar2 = 0;
    if (iVar1 != 0) goto LAB_0c222942;
    iVar2 = FUN_0ca9d8f0(uVar3,iVar4,0,0xc1e00000);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca9d92c(uVar3,iVar4,0xffc00000,0x41dfffff);
      if (iVar2 == 0) {
        iVar2 = FUN_0ca9d96c(uVar3,iVar4);
        goto LAB_0c222942;
      }
      iVar2 = 0x7fffffff;
      goto LAB_0c22299c;
    }
    if (param_5 == -0x80000000) {
      iVar2 = -0x80000000;
      goto LAB_0c222952;
    }
    iVar2 = -0x80000000;
  }
  else {
    *param_3 = *param_3 + 1;
    lVar5 = CONCAT44(param_4,param_3);
LAB_0c22293e:
    while (iVar2 = (int)lVar5, lVar5 < 0) {
LAB_0c2229aa:
      do {
        lVar5 = FUN_0c2217d4(param_1);
        iVar2 = (int)((ulonglong)lVar5 >> 0x20);
        if (iVar2 == 6) goto LAB_0c2229ca;
        if (0x11 < iVar2 + 0xbU) goto LAB_0c222962;
      } while (0x3ffffffff < lVar5);
    }
LAB_0c222942:
    if (param_5 <= iVar2) {
LAB_0c22299c:
      param_5 = param_6;
      if (param_6 < iVar2) goto LAB_0c2229a2;
      goto LAB_0c222952;
    }
  }
  iVar2 = iVar2 + param_7;
  if (iVar2 < param_5) {
LAB_0c2229a2:
    *param_2 = param_5;
    return 0;
  }
LAB_0c222952:
  *param_2 = iVar2;
  return 0;
}


