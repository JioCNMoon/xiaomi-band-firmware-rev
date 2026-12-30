// FUN_0c14355c @ 0xc14355c  (thumb)

uint FUN_0c14355c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_4 + 0x30);
  iVar5 = *(int *)(param_4 + 0x34);
  if (-1 < iVar5) {
    uVar4 = *(uint *)(param_4 + 0x38);
    iVar1 = *(int *)(param_4 + 0x3c);
    if ((int)((iVar1 - iVar5) - (uint)(uVar4 < uVar6)) < 0 ==
        (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)(uVar4 < uVar6)))) {
      return 0;
    }
    uVar7 = uVar6 - uVar4;
    if ((int)((iVar5 - iVar1) - (uint)(uVar6 < uVar4)) < (int)(uint)(uVar7 < param_3))
    goto LAB_0c14358c;
  }
  uVar7 = param_3;
  if (param_3 == 0) {
    return 0;
  }
LAB_0c14358c:
  if (*(int *)(param_4 + 0xc) == 0) {
    iVar5 = FUN_0c06f4ac();
    uVar7 = FUN_0c069f18(param_1,1,uVar7,iVar5 + 0xc4);
    iVar5 = FUN_0c06f4ac();
    if ((int)((uint)*(byte *)(iVar5 + 0x132) << 0x1e) < 0) {
      iVar5 = *(int *)(param_4 + 0x40);
      if (iVar5 != 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
        battery_aod_mode(iVar5,0x2c6594f8,uVar3);
        *(undefined4 *)(param_4 + 0x40) = 0;
      }
      return 0x10000000;
    }
  }
  else {
    func_0x0c4349f0(param_1,*(int *)(param_4 + 0x38) + *(int *)(param_4 + 0xc),uVar7);
  }
  uVar6 = *(uint *)(param_4 + 0x38);
  *(uint *)(param_4 + 0x38) = uVar6 + uVar7;
  *(uint *)(param_4 + 0x3c) = *(int *)(param_4 + 0x3c) + (uint)CARRY4(uVar6,uVar7);
  return uVar7;
}


