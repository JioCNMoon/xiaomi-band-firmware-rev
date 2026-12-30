// EVENT_BLE_BONDED_SUCCESS @ 0xc9e88d8  (thumb)

undefined4
EVENT_BLE_BONDED_SUCCESS
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c60c160(param_1,1,0x2ccb977c,param_4,param_4);
  if (*(char *)(iVar2 + 0x70) != '\0') {
    FUN_0c60b8d8(param_1,1,0x2ccb9784);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9e8958);
    (*pcVar1)();
  }
  if (*(int *)(iVar2 + 4) != 0) {
    iVar3 = FUN_0c60c160(param_1,1,0x2ccb977c,*(int *)(iVar2 + 4),param_4);
    if (*(char *)(iVar3 + 0x70) != '\0') {
      FUN_0c60b8d8(param_1,1,0x2ccb9784);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc9e8948);
      (*pcVar1)();
    }
    if ((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0x6c) != -2)) {
      func_0x0ca00e68(iVar3,&UNK_0caae87d);
    }
  }
  uVar4 = func_0x0ca00940(iVar2 + 8);
  *(undefined4 *)(iVar2 + 4) = uVar4;
  if (*(int *)(iVar2 + 0x6c) != -2) {
    return 1;
  }
  FUN_0c609338(param_1,1);
  uVar4 = FUN_0c60c660(param_1,0xfff0b9d8);
  *(undefined4 *)(iVar2 + 0x6c) = uVar4;
  return 1;
}


