// FUN_0c1101a6 @ 0xc1101a6  (thumb)

undefined4 FUN_0c1101a6(uint param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  unaff_r7[2] = param_3 - unaff_r5 * param_1;
  *unaff_r7 = param_4 + param_2 + param_1;
  unaff_r7[1] = unaff_r7[1] + (uint)CARRY4(param_4,param_2) +
                ((int)param_1 >> 0x1f) + (uint)CARRY4(param_4 + param_2,param_1);
  if (unaff_r4 == 0) {
    uVar3 = 1;
  }
  else {
    do {
      iVar1 = FUN_0c03d81e();
      if (iVar1 != -1) {
        if (iVar1 == 0) {
          return 0;
        }
        break;
      }
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    } while (*piVar2 == 4);
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(7,0x2c64d367,0x2c64effe,0xf2);
    uVar3 = 0xf2;
  }
  return uVar3;
}


