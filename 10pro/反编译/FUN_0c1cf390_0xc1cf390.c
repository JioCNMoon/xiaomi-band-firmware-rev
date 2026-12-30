// FUN_0c1cf390 @ 0xc1cf390  (thumb)

undefined4 FUN_0c1cf390(undefined4 param_1,ulonglong *param_2,int *param_3,uint param_4)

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
        if (param_4 != 6) goto LAB_0c1cf406;
        return 0xffffffff;
      }
      goto LAB_0c1cf3a6;
    }
LAB_0c1cf3c4:
    uVar2 = (undefined4)lVar4;
    iVar3 = (int)((ulonglong)lVar4 >> 0x20) + 0x7ff8000c;
    iVar1 = FUN_0c67e3e0(uVar2,iVar3,uVar2,iVar3);
    uVar5 = 0;
    if (iVar1 != 0) goto LAB_0c1cf3b2;
    iVar1 = FUN_0c67e390(uVar2,iVar3,0,0xc3e00000);
    if ((iVar1 != 0) || (iVar1 = FUN_0c67e3cc(uVar2,iVar3,0,0x43e00000), iVar1 != 0))
    goto LAB_0c1cf3ec;
    uVar5 = _fusion_center_update_device(uVar2,iVar3);
  }
  else {
    *param_3 = *param_3 + 1;
    lVar4 = CONCAT44(param_4,param_3);
LAB_0c1cf3a6:
    while (lVar4 < 0) {
LAB_0c1cf406:
      do {
        lVar4 = FUN_0c1c4fdc(param_1);
        iVar1 = (int)((ulonglong)lVar4 >> 0x20);
        if (iVar1 == 6) {
          return 0xffffffff;
        }
        if (0x11 < iVar1 + 0xbU) goto LAB_0c1cf3c4;
      } while (0x3ffffffff < lVar4);
    }
    uVar5 = (ulonglong)(int)lVar4;
  }
  if (0x1fffffffffffff < uVar5) {
LAB_0c1cf3ec:
    FUN_0c1cf28c(param_1,0x2cb3b148);
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    return 0xffffffff;
  }
LAB_0c1cf3b2:
  *param_2 = uVar5;
  return 0;
}


