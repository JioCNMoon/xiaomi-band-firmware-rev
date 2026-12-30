// FUN_0c52bd0c @ 0xc52bd0c  (thumb)

void FUN_0c52bd0c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r9;
  int unaff_r10;
  
  if (param_4 < param_3) {
    iVar5 = 0;
    iVar4 = unaff_r9;
    do {
      while (iVar2 = *(int *)(iVar4 + 0x18), iVar2 == 0) {
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x14;
        if (param_3 <= iVar5) goto LAB_0c52bd62;
      }
      uVar1 = *(uint *)(iVar4 + 0x14);
      if (uVar1 == 0) {
LAB_0c52bd4a:
        aod_alarm_cb(iVar2);
        *(undefined4 *)(iVar4 + 0x18) = 0;
      }
      else {
        uVar3 = 0;
        do {
          while (*(int *)(iVar2 + uVar3 * 4) == 0) {
            uVar3 = uVar3 + 1;
            if (uVar1 <= uVar3) goto LAB_0c52bd48;
          }
          aod_alarm_cb();
          *(undefined4 *)(*(int *)(iVar4 + 0x18) + uVar3 * 4) = 0;
          uVar1 = *(uint *)(iVar4 + 0x14);
          uVar3 = uVar3 + 1;
          iVar2 = *(int *)(iVar4 + 0x18);
        } while (uVar3 < uVar1);
LAB_0c52bd48:
        if (iVar2 != 0) goto LAB_0c52bd4a;
      }
      param_3 = *(int *)(unaff_r9 + 4);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar5 < param_3);
  }
LAB_0c52bd62:
  if (*(int *)(unaff_r10 + 0x40) != 0) {
    aod_alarm_cb(*(int *)(unaff_r10 + 0x40));
    *(undefined4 *)(unaff_r10 + 0x40) = 0;
  }
  return;
}


