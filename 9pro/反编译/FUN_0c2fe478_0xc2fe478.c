// FUN_0c2fe478 @ 0xc2fe478  (thumb)

undefined4 FUN_0c2fe478(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar2 = param_4;
  uVar3 = param_3;
  if (((int)(param_3 << 0x1e) < 0) && (iVar2 = *(short *)(param_2 + 0xe) + 1, iVar2 == 0)) {
    uVar3 = param_3 & 0xfffffffd;
  }
  if (((int)(uVar3 << 0x1d) < 0) && (iVar2 = *(short *)(param_2 + 0x10) + 1, iVar2 == 0)) {
    uVar3 = uVar3 & 0xfffffffb;
  }
  puVar4 = (undefined4 *)(param_2 + 0x40);
  FUN_0c03b094(0,puVar4,param_3,iVar2,param_4);
  if ((int)(uVar3 << 0x1c) < 0) {
    iVar2 = *(int *)(param_2 + 0x28);
    if (iVar2 == 0x3ffffffe) {
      uVar3 = uVar3 & 0xfffffff7;
      goto LAB_0c2fe4c2;
    }
    if (iVar2 == 0x3fffffff) {
      *(undefined4 *)(param_2 + 0x20) = *puVar4;
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x44);
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x48);
      *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_2 + 0x4c);
      goto LAB_0c2fe4c2;
    }
    if (iVar2 < 1000000000) goto LAB_0c2fe4c2;
LAB_0c2fe502:
    iVar2 = -0x16;
  }
  else {
LAB_0c2fe4c2:
    if ((int)(uVar3 << 0x1b) < 0) {
      iVar2 = *(int *)(param_2 + 0x38);
      if (iVar2 == 0x3ffffffe) {
        uVar3 = uVar3 & 0xffffffef;
      }
      else if (iVar2 == 0x3fffffff) {
        *(undefined4 *)(param_2 + 0x30) = *puVar4;
        *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x44);
        *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_2 + 0x48);
        *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 0x4c);
      }
      else if (999999999 < iVar2) goto LAB_0c2fe502;
    }
    iVar2 = FUN_0c2fa0c4(param_1,param_2,uVar3,param_4);
    if (-1 < iVar2) {
      return 0;
    }
  }
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar1 = -iVar2;
  return 0xffffffff;
}


