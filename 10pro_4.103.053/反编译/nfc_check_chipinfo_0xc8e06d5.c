// nfc_check_chipinfo @ 0xc8e06d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
nfc_check_chipinfo(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c1a00b4(param_1,1,_DAT_0c8e075c,param_4,param_4);
  if (*(char *)(iVar2 + 0x90) != '\0') {
    func_0x0c19fc20(param_1,1,_DAT_0c8e0768);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8e075a);
    (*pcVar1)();
  }
  if (*(int *)(iVar2 + 4) != 0) {
    iVar3 = func_0x0c1a00b4(param_1,1,_DAT_0c8e075c,*(int *)(iVar2 + 4),param_4);
    if (*(char *)(iVar3 + 0x90) != '\0') {
      func_0x0c19fc20(param_1,1,_DAT_0c8e0768);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc8e074a);
      (*pcVar1)();
    }
    if ((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0x8c) != -2)) {
      func_0x0c5966b0(iVar3,_DAT_0c8e0760);
    }
  }
  uVar4 = func_0x0c597680(iVar2 + 8);
  *(undefined4 *)(iVar2 + 4) = uVar4;
  if (*(int *)(iVar2 + 0x8c) == -2) {
    func_0x0c19d650(param_1,1);
    uVar4 = func_0x0c1a08ac(param_1,_DAT_0c8e0764);
    *(undefined4 *)(iVar2 + 0x8c) = uVar4;
    return 1;
  }
  return 1;
}


