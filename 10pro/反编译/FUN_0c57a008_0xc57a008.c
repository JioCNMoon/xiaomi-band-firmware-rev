// FUN_0c57a008 @ 0xc57a008  (thumb)

void FUN_0c57a008(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar5 = *(char **)(param_1 + 0x18);
  if (pcVar5 == (char *)0x0) {
    FUN_0c130d20(3,0x2cbdd2fc,0x2cbde740,0x2cd3884c);
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 == 0x2cd46464) {
      if (*pcVar5 == '\x15') {
        FUN_0c130d20(6,0x2cbdd314,0x2cbde740,0x2cd3884c);
        uRam2011d55e = *(undefined4 *)(pcVar5 + 4);
        FUN_0c56872c(0x2011d558,0xa1);
        uRam2011d55e = *(undefined4 *)(pcVar5 + 4);
        FUN_0c31af80(0x2cbdd33c,*(undefined4 *)(pcVar5 + 8));
        FUN_0c130d20(6,0x2cbdd354,0x2cbdcd48,0x2cd3884c,*(undefined4 *)(pcVar5 + 8));
        FUN_0c578970(*(undefined4 *)(pcVar5 + 4),0);
        FUN_0c981584(0xc0001,0,1);
        uStack_18 = 0;
        uStack_14 = 0;
        if ((iRam2011d554 == 0) || (iRam2011d550 == 0)) {
          uStack_18 = 0;
        }
        else {
          iVar3 = 0;
          iVar4 = iRam2011d554;
          do {
            piVar1 = (int *)(iVar4 + 4);
            iVar4 = iVar4 + 0x4a8;
            iVar3 = iVar3 + *piVar1;
          } while (iVar4 != iRam2011d550 * 0x4a8 + iRam2011d554);
          uVar6 = FUN_0c67ddfc(((float)(longlong)(iVar3 % 0xe10) * 10.0) / 3600.0);
          uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fb99999)
          ;
          uVar7 = FUN_0c67ddd8(iVar3 / 0xe10);
          fusion_center_subscribe_all
                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
          uStack_18 = FUN_0c67e49c();
        }
        uVar2 = NEGATIVE_INFINITY();
        uStack_14 = CONCAT22(uStack_14._2_2_,uVar2);
        FUN_0c981584(0x37,&uStack_18,1);
      }
      else if (*pcVar5 == '\x16') {
        FUN_0c130d20(6,0x2cbdd374,0x2cbde740,0x2cd3884c);
        FUN_0c578970(*(undefined4 *)(pcVar5 + 4),0);
        FUN_0c981584(0xc0002,0,1);
      }
    }
    else if (iVar4 == 0x2cd4648c) {
      FUN_0c130d20(6,0x2cbdd398,0x2cbde740,0x2cd3884c,*pcVar5);
      if (*pcVar5 == '\x0f') {
        if (cRam2011d574 == '\x01') {
          FUN_0c582180(pcVar5);
        }
      }
      else if (*pcVar5 == '\x10') {
        FUN_0c5821a0(pcVar5);
      }
    }
    else if (iVar4 == 0x2cdc3088) {
      FUN_0c130d20(6,0x2cbdd3b4,0x2cbde740,0x2cd3884c,*pcVar5,pcVar5[4] & 1);
      if (*pcVar5 == '\x01') {
        FUN_0c981584(0xc0006,0);
      }
    }
  }
  return;
}


