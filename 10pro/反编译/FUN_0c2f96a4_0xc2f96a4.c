// FUN_0c2f96a4 @ 0xc2f96a4  (thumb)

void FUN_0c2f96a4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  
  if (param_1 != (int *)0x0) {
    unaff_r4 = *param_1;
    iVar1 = param_1[1];
    aod_alarm_cb();
    if (cRam20103da8 != '\0') {
      iVar3 = iRam20103db4;
      iVar2 = iRam20103db4;
      if (unaff_r4 == 0) {
        for (; iVar3 != 0x20103db0; iVar3 = *(int *)(iVar3 + 4)) {
          if (*(char *)(iVar3 + 0xc) == (char)iVar1) goto LAB_0c2f96fe;
        }
        iVar2 = FUN_0c3042a4(7);
        if (iVar2 != 0) {
          FUN_0c130d20(7,0x2cb54e38,0x2ccff024,(char)iVar1);
          return;
        }
      }
      else {
        for (; iVar2 != 0x20103db0; iVar2 = *(int *)(iVar2 + 4)) {
          iVar3 = unaff_r4;
          if (unaff_r4 == iVar2) {
LAB_0c2f96fe:
            FeatureGetProtoData(*(undefined1 *)(iVar3 + 0xc));
            return;
          }
        }
        iVar1 = FUN_0c3042a4(7);
        if (iVar1 != 0) goto LAB_0c2f970e;
      }
    }
    return;
  }
  FUN_0c124180(0x2cb54dc8,0xde,0);
LAB_0c2f970e:
  FUN_0c130d20(7,0x2cb54e0c,0x2ccff024,unaff_r4);
  return;
}


