//  @ 0xc1cfe18  (thumb)

void FUN_0c1cfe18(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar3 = *(int *)(param_2 + 4);
    FUN_0c1baf58(param_2,(int)(short)((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14)),
                 (int)(short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16)));
    compass_test(param_2,1);
    uVar2 = creat_row_to_list(param_2);
    FUN_0c1baf58(uVar2,0x2064,0);
    compass_test(uVar2,0);
    FUN_0c1c96dc(uVar2,0,2);
    uVar2 = creat_row_to_list(param_2);
    FUN_0c1c971c(uVar2,1);
    nfc_cjson_data_dump(uVar2,0x2064);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc1cfe86);
  (*pcVar1)();
}


