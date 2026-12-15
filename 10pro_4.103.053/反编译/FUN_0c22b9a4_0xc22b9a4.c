// FUN_0c22b9a4 @ 0xc22b9a4  (thumb)

undefined4 FUN_0c22b9a4(undefined4 param_1,ulonglong *param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = CONCAT44(param_4,param_3);
  if (param_4 < 0xfffffff5) {
    if (param_4 + 0xb < 0x12) {
      if (3 < (int)param_4) {
        if (param_4 != 6) goto LAB_0c22ba1a;
        return 0xffffffff;
      }
      goto LAB_0c22b9ba;
    }
LAB_0c22b9d8:
    uVar2 = (undefined4)lVar4;
    iVar3 = (int)((ulonglong)lVar4 >> 0x20) + 0x7ff8000c;
    iVar1 = FUN_0ca9d940(uVar2,iVar3,uVar2,iVar3);
    uVar5 = 0;
    if (iVar1 != 0) goto LAB_0c22b9c6;
    iVar1 = FUN_0ca9d8f0(uVar2,iVar3,0,0xc3e00000);
    if ((iVar1 != 0) || (iVar1 = FUN_0ca9d92c(uVar2,iVar3,0,0x43e00000), iVar1 != 0))
    goto LAB_0c22ba00;
    uVar5 = FUN_0ca9de14(uVar2,iVar3);
  }
  else {
    *param_3 = *param_3 + 1;
    lVar4 = CONCAT44(param_4,param_3);
LAB_0c22b9ba:
    while (lVar4 < 0) {
LAB_0c22ba1a:
      do {
        lVar4 = FUN_0c2217d4(param_1);
        iVar1 = (int)((ulonglong)lVar4 >> 0x20);
        if (iVar1 == 6) {
          return 0xffffffff;
        }
        if (0x11 < iVar1 + 0xbU) goto LAB_0c22b9d8;
      } while (0x3ffffffff < lVar4);
    }
    uVar5 = (ulonglong)(int)lVar4;
  }
  if (0x1fffffffffffff < uVar5) {
LAB_0c22ba00:
    FUN_0c22b8a0(param_1,0x2cbe24e4);
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    return 0xffffffff;
  }
LAB_0c22b9c6:
  *param_2 = uVar5;
  return 0;
}


