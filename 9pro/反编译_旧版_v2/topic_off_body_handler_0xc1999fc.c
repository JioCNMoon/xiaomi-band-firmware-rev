// topic_off_body_handler @ 0xc1999fc  (thumb)

void topic_off_body_handler(int param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_24;
  
  func_0x0c06b0e8(6,0x2c67503e,0x2c674d55,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)param_2,
                  *(undefined1 *)(param_1 + 0x3d),*(undefined1 *)((int)param_2 + 1));
  if ((*(char *)(param_1 + 0x3d) != '\0') && (*(char *)((int)param_2 + 1) == '\0')) {
    load_pointer_slot_from_file(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x20));
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x20) = 0xffffffff;
  }
  uVar4 = *(byte *)((int)param_2 + 1) & 4;
  if (((*(byte *)((int)param_2 + 1) & 4) == 0) &&
     (*(char *)(*(int *)(param_1 + 0x14) + 0x4ac) != '\0')) {
    FUN_0c1879ac(param_1,0x2c674c88,uVar4,uVar4);
    iVar5 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar5 + 0x4ac) != '\0') {
      iVar6 = iVar5 + 0x4c;
      *(undefined1 *)(iVar5 + 0x378) = 1;
      uStack_24 = 0x2c674c88;
      iVar1 = FUN_0c187530(iVar6,&uStack_24);
      if (iVar5 + 0x50 != iVar1) {
        uStack_24 = 0x2c674c88;
        puVar2 = (undefined4 *)create_setting(iVar6,&uStack_24);
        FUN_0c19788c(*puVar2);
        uStack_24 = 0x2c674c88;
        puVar3 = (uint *)create_setting(iVar6,&uStack_24);
        *puVar3 = uVar4;
        uStack_24 = 0x2c674c88;
        FUN_0c187854(iVar6,&uStack_24);
        *(char *)(iVar5 + 0x4ac) = (char)uVar4;
      }
    }
  }
  FUN_0c199908(*(undefined4 *)(param_1 + 0x14),param_2);
  *(undefined2 *)(param_1 + 0x3c) = *param_2;
  return;
}


