// FUN_0c11019a @ 0xc11019a  (thumb)

undefined4 FUN_0c11019a(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  
  param_3 = param_2 * unaff_r5 + param_3;
  uVar5 = *unaff_r7;
  uVar1 = param_3 / 1000000000;
  uVar6 = param_4 + uVar5;
  unaff_r7[2] = param_3 % 1000000000;
  *unaff_r7 = uVar6 + uVar1;
  unaff_r7[1] = unaff_r7[1] + (uint)CARRY4(param_4,uVar5) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar6,uVar1);
  if (unaff_r4 == 0) {
    uVar4 = 1;
  }
  else {
    do {
      iVar2 = FUN_0c03d81e();
      if (iVar2 != -1) {
        if (iVar2 == 0) {
          return 0;
        }
        break;
      }
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    } while (*piVar3 == 4);
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(7,0x2c64d367,0x2c64effe,0xf2);
    uVar4 = 0xf2;
  }
  return uVar4;
}


