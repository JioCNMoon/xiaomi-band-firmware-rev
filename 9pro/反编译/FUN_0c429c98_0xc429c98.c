// FUN_0c429c98 @ 0xc429c98  (thumb)

void FUN_0c429c98(int param_1,int param_2,int param_3,undefined1 *param_4,undefined1 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
LAB_0c429ce4:
    *(int *)(param_4 + 8) = param_2;
    *(int *)(param_4 + 0xc) = param_3;
    *(undefined4 *)(param_4 + 0x10) = param_6;
    *param_4 = param_5;
    *(undefined4 *)(param_4 + 4) = 0;
  }
  else {
    if ((*(char *)(param_1 + 0x30) == '\0') || (*(int *)(param_1 + 0x40) != param_3)) {
      if ((*(char *)(param_1 + 0x48) == '\0') || (param_3 != *(int *)(param_1 + 0x58))) {
        iVar2 = *(int *)(param_1 + 100);
        for (iVar1 = 0; iVar1 != *(int *)(param_1 + 0x60); iVar1 = iVar1 + 1) {
          if ((*(int *)(iVar2 + 8) == param_2) && (param_3 == *(int *)(iVar2 + 0xc)))
          goto LAB_0c429cb4;
          iVar2 = iVar2 + 0x14;
        }
        iVar2 = *(int *)(param_1 + 0x6c);
        for (iVar1 = 0; iVar1 != *(int *)(param_1 + 0x68); iVar1 = iVar1 + 1) {
          if ((param_2 == *(int *)(iVar2 + 8)) && (param_3 == *(int *)(iVar2 + 0xc)))
          goto LAB_0c429cb4;
          iVar2 = iVar2 + 0x14;
        }
        goto LAB_0c429ce4;
      }
      iVar2 = param_1 + 0x4c;
    }
    else {
      iVar2 = param_1 + 0x34;
    }
LAB_0c429cb4:
    func_0x0c4349f0(param_4,iVar2,0x14,param_4,param_4);
  }
  return;
}


