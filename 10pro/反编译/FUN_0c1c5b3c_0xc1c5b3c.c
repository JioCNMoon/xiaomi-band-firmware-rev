// FUN_0c1c5b3c @ 0xc1c5b3c  (thumb)

undefined4 FUN_0c1c5b3c(int param_1,longlong *param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar5 = CONCAT44(param_4,param_3);
  if (param_4 < 0xfffffff5) {
    if (param_4 + 0xb < 0x12) {
      if (3 < (int)param_4) {
        if (param_4 != 6) goto LAB_0c1c5bf0;
        *(int *)param_2 = 0;
        *(int *)((int)param_2 + 4) = 0;
        return 0xffffffff;
      }
      goto LAB_0c1c5b58;
    }
    iVar2 = param_4 + 0x7ff8000c;
    iVar1 = FUN_0c67e3e0(param_3,iVar2,param_3,iVar2);
    piVar4 = param_3;
    if (iVar1 != 0) {
      *(int *)param_2 = 0;
      *(int *)((int)param_2 + 4) = 0;
      return 0;
    }
LAB_0c1c5bac:
    uVar6 = FUN_0c67e390(piVar4,iVar2,0,0xc3e00000);
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      uVar6 = FUN_0c67e3cc(piVar4,iVar2,0,0x43e00000);
      iVar1 = (int)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 == 0) {
        lVar5 = _fusion_center_update_device(piVar4,iVar2);
        iVar1 = (int)((ulonglong)lVar5 >> 0x20);
        *param_2 = lVar5;
        if (lVar5 < 0) goto LAB_0c1c5b66;
        if (iVar1 < 0x200000) goto LAB_0c1c5b6e;
      }
      *(int *)param_2 = -1;
      *(int *)((int)param_2 + 4) = 0x1fffff;
      goto LAB_0c1c5b6e;
    }
  }
  else {
    *param_3 = *param_3 + 1;
LAB_0c1c5b58:
    while( true ) {
      iVar1 = (int)((ulonglong)lVar5 >> 0x20);
      if (-1 < lVar5) break;
LAB_0c1c5bf0:
      do {
        uVar3 = (undefined4)((ulonglong)lVar5 >> 0x20);
        lVar5 = FUN_0c1c4fdc(param_1,uVar3,(int)lVar5,uVar3);
        iVar2 = (int)((ulonglong)lVar5 >> 0x20);
        piVar4 = (int *)lVar5;
        if (iVar2 == 6) {
          uVar3 = 0xffffffff;
          *(int *)param_2 = 0;
          *(int *)((int)param_2 + 4) = 0;
          iVar1 = 6;
          goto LAB_0c1c5b72;
        }
        if (0x11 < iVar2 + 0xbU) {
          iVar2 = iVar2 + 0x7ff8000c;
          uVar6 = FUN_0c67e3e0(piVar4,iVar2,piVar4,iVar2);
          iVar1 = (int)((ulonglong)uVar6 >> 0x20);
          if ((int)uVar6 == 0) goto LAB_0c1c5bac;
          goto LAB_0c1c5b66;
        }
      } while (0x3ffffffff < lVar5);
    }
    iVar2 = (int)lVar5 >> 0x1f;
    *(int *)param_2 = (int)lVar5;
    *(int *)((int)param_2 + 4) = iVar2;
    if (-1 < iVar2) goto LAB_0c1c5b6e;
  }
LAB_0c1c5b66:
  *(int *)param_2 = 0;
  *(int *)((int)param_2 + 4) = 0;
LAB_0c1c5b6e:
  uVar3 = 0;
LAB_0c1c5b72:
  if ((0xfffffff4 < param_4) && (iVar2 = *param_3, *param_3 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,param_3,param_4);
    return uVar3;
  }
  return uVar3;
}


