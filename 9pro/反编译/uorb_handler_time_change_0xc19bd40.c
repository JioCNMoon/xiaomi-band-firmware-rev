// uorb_handler_time_change @ 0xc19bd40  (thumb)

void uorb_handler_time_change(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [152];
  
  func_0x0c06b0e8(6,0x2c675555,0x2c674d55,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)param_2,
                  *(undefined1 *)(param_1 + 0x3d),*(undefined1 *)((int)param_2 + 1));
  if (*(char *)(param_1 + 0x3d) == '\0') {
    if (*(char *)((int)param_2 + 1) != '\0') {
      iVar6 = *(int *)(param_1 + 0x14);
      uVar1 = func_0x0c441070(0x2c674c90);
      *(undefined4 *)(iVar6 + 0x20) = uVar1;
      goto LAB_0c19bd7e;
    }
LAB_0c19be34:
    if (*(char *)((int)param_2 + 1) == '\0') goto LAB_0c19be6a;
  }
  else {
LAB_0c19bd7e:
    if (((int)((uint)*(byte *)((int)param_2 + 1) << 0x1d) < 0) &&
       (*(char *)(*(int *)(param_1 + 0x14) + 0x4ac) == '\0')) {
      FUN_0c18795c(param_1,0x2c674c88,0,0,0);
      iVar6 = *(int *)(param_1 + 0x14);
      if (*(char *)(iVar6 + 0x4ac) == '\0') {
        iVar7 = iVar6 + 0x4c;
        *(undefined1 *)(iVar6 + 0x378) = 0;
        uStack_c0._0_4_ = 0x2c674c88;
        iVar2 = FUN_0c187530(iVar7,&uStack_c0);
        if (iVar6 + 0x50 == iVar2) {
          uStack_c0._0_4_ = 0x2c674c88;
          piVar3 = (int *)create_setting(iVar7,&uStack_c0);
          if (*piVar3 != 0) {
            uStack_c0._0_4_ = 0x2c674c88;
            puVar4 = (undefined4 *)create_setting(iVar7,&uStack_c0);
            FUN_0c19788c(*puVar4);
          }
          puVar4 = (undefined4 *)FUN_0c17fd9c(200);
          if (puVar4 != (undefined4 *)0x0) {
            func_0x0c474abc(puVar4,iVar6);
            *puVar4 = 0x2c675fc4;
            func_0x0c4349c0(puVar4 + 9,0,0x50);
            func_0x0c4349c0(puVar4 + 0x1d,0,0x50);
            puVar4[0x31] = 0;
          }
          uStack_c0._0_4_ = 0x2c674c88;
          puVar5 = (undefined4 *)create_setting(iVar7,&uStack_c0);
          *puVar5 = puVar4;
          *(undefined1 *)(iVar6 + 0x4ac) = 1;
        }
      }
    }
    if (*(char *)(param_1 + 0x3d) == '\0') goto LAB_0c19be34;
  }
  func_0x0c4349c0(&uStack_c0,0,0xa0);
  uStack_c0 = FUN_0c19a4f4();
  func_0x0c06b0e8(6,0x2c67557c,0x2c674d55);
  FUN_0c197670(*(undefined4 *)(param_1 + 0x14),auStack_b8);
  FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x20),&uStack_c0);
LAB_0c19be6a:
  FUN_0c199908(*(undefined4 *)(param_1 + 0x14),param_2);
  *(undefined2 *)(param_1 + 0x3c) = *param_2;
  return;
}


