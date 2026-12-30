// FUN_0c10c788 @ 0xc10c788  (thumb)

int FUN_0c10c788(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *unaff_r5;
  int unaff_r6;
  uint uVar4;
  int *unaff_r9;
  int iVar5;
  
  iVar3 = param_4;
  if ((param_1 == (int *)0x0) || (iVar3 = *param_1, unaff_r5 = param_1, iVar3 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x8bc,0,iVar3,param_4);
    param_1 = unaff_r5;
LAB_0c10c910:
    FUN_0c124180(0x2cb26e4c,0x163,0);
  }
  else {
    unaff_r9 = param_1 + 2;
    iVar3 = FUN_0c126a80(unaff_r9);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar4 = 0;
    iVar3 = 0;
    unaff_r6 = *param_1;
    while (uVar4 < *(ushort *)(unaff_r6 + 0x20)) {
      iVar5 = *(int *)(*(int *)(unaff_r6 + 0x24) + iVar3);
      iVar2 = FUN_0c126a80(iVar5);
      if (iVar2 < 0) goto LAB_0c10c83c;
      *(char *)(iVar5 + 0x19) = *(char *)(iVar5 + 0x19) + '\x01';
      if ((*(char *)(iVar5 + 0x18) == '\0') &&
         (iVar2 = FUN_0c10bffc(iVar5,&UNK_0c1cb00d), iVar2 < 0)) {
LAB_0c10c838:
        iVar2 = -0x7d;
        goto LAB_0c10c83c;
      }
      iVar2 = FUN_0c10b00c(unaff_r6,uVar4,0);
      if (iVar2 == 1) {
        cVar1 = *(char *)(iVar5 + 0x19);
        if (cVar1 != '\0') {
          if (((*(char *)(iVar5 + 0x18) == '\x01') && (cVar1 == '\x01')) &&
             ((int)((uint)*(byte *)(iVar5 + 0x20) << 0x1f) < 0)) {
            FUN_0c126ba0(iVar5);
            FUN_0c126a00(iVar5);
            aod_alarm_cb(*(undefined4 *)(iVar5 + 0x28));
            aod_alarm_cb(iVar5);
          }
          else {
            *(char *)(iVar5 + 0x19) = cVar1 + -1;
            FUN_0c126ba0(iVar5);
          }
          goto LAB_0c10c838;
        }
        goto LAB_0c10c910;
      }
      if (iVar2 == 3) {
        cVar1 = *(char *)(iVar5 + 0x19);
        if (cVar1 == '\0') goto LAB_0c10c910;
        if (((*(char *)(iVar5 + 0x18) == '\x01') && (cVar1 == '\x01')) &&
           ((int)((uint)*(byte *)(iVar5 + 0x20) << 0x1f) < 0)) {
          FUN_0c126ba0(iVar5);
          FUN_0c126a00(iVar5);
          aod_alarm_cb(*(undefined4 *)(iVar5 + 0x28));
          aod_alarm_cb(iVar5);
        }
        else {
          *(char *)(iVar5 + 0x19) = cVar1 + -1;
          FUN_0c126ba0(iVar5);
        }
      }
      else if (iVar2 == 0) {
        cVar1 = *(char *)(iVar5 + 0x19);
        if (cVar1 == '\0') goto LAB_0c10c910;
        if (((*(char *)(iVar5 + 0x18) == '\x01') && (cVar1 == '\x01')) &&
           ((int)((uint)*(byte *)(iVar5 + 0x20) << 0x1f) < 0)) {
          FUN_0c126ba0(iVar5);
          FUN_0c126a00(iVar5);
          aod_alarm_cb(*(undefined4 *)(iVar5 + 0x28));
          aod_alarm_cb(iVar5);
        }
        else {
          *(char *)(iVar5 + 0x19) = cVar1 + -1;
          FUN_0c126ba0(iVar5);
        }
        uVar4 = uVar4 + 1;
        iVar3 = uVar4 * 8;
      }
    }
  }
  iVar2 = 0;
LAB_0c10c83c:
  FUN_0c126a00(unaff_r6);
  aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x24));
  aod_alarm_cb(unaff_r6);
  FUN_0c126a00(unaff_r9);
  aod_alarm_cb(param_1);
  return iVar2;
}


