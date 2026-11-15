// nfc_clear_issue_nfc3 @ 0xc1b899c  (thumb)

void nfc_clear_issue_nfc3(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 *puStack_30;
  undefined2 uStack_28;
  undefined2 *puStack_24;
  
  if ((*(char *)(param_1[5] + 0x150) == '\x02') &&
     (iVar1 = (**(code **)(*param_1 + 0x4c))(), iVar1 != 0)) {
    (**(code **)(*param_1 + 0x30))(param_1);
    return;
  }
  if (*(char *)(param_1[5] + 0x150) == '\x03') {
    iVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
    iVar6 = param_1[0x26];
    iVar5 = param_1[5];
    iVar1 = param_1[0x27];
    if ((iVar6 != 0) && (iVar2 != 0)) {
      uStack_40 = 0;
      uStack_44 = 2;
      puVar3 = (undefined2 *)func_0x0c17fd9c(iVar2 + 4);
      func_0x0c4349f0(puVar3 + 1,iVar6,iVar2);
      *puVar3 = (short)iVar2;
      uStack_38 = func_0x0c4349c0(auStack_34,0,0x10);
      uStack_3c = 1;
      uStack_28 = 5;
      puStack_30 = &uStack_44;
      auStack_34[0] = 1;
      uStack_44 = CONCAT13((char)iVar1,CONCAT12(0x13,(undefined2)uStack_44));
      puStack_24 = puVar3;
      uVar4 = func_0x0c17fd9c(0x80);
      iVar1 = func_0x0c3b5020(4,6,&uStack_3c,8,uVar4,0x80);
      func_0x0c17fdac(puVar3);
      if (iVar1 - 1U < 0x7f) {
        nfc_readcard_fail(iVar5,uVar4,iVar1);
      }
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x28))(param_1,param_4);
    if ((0 < iVar1) &&
       (iVar2 = param_1[3], param_1[3] = iVar1 + iVar2, 0x7bff < (uint)(iVar1 + iVar2))) {
      nfc_readcard_success(param_1[5],param_1 + 6);
      param_1[4] = param_1[4] + 1;
      param_1[3] = 0;
      (**(code **)(*param_1 + 0x48))(param_1);
      (**(code **)(*param_1 + 0x44))(param_1);
    }
  }
  return;
}


