// FUN_0c4da8f4 @ 0xc4da8f4  (thumb)

void FUN_0c4da8f4(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar5 = *(int *)(param_1 + 0x2c);
  uVar1 = *(undefined2 *)(*(int *)(iVar5 + 0x2f4) + 0xe);
  uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b9a00,0x2c7bacf4,uVar1,*(undefined1 *)(param_1 + 10),param_2);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar2) {
    draw_alipay_select_list
              (0x2c7b9958,0x2c7badcc,uVar1,*(undefined1 *)(param_1 + 10),
               *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2c7bae30),
               *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2c7bae1c),0x2c7b9a48,
               0x2c7b9a3c);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  iVar3 = (**(code **)(iVar5 + 0x270))(param_1,0);
  if ((iVar3 != 0) && (iVar4 = FUN_0c4ca1c8(0x2c7b98bc), iVar4 != 0)) {
    draw_alipay_select_list(0x2c7b999c,0x2c7badcc,uVar1,*(undefined1 *)(param_1 + 10),iVar3);
  }
  FUN_0c0ec354(*(undefined4 *)(iVar5 + 0x2f0));
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c0e9368();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  activity_widget_create(*(undefined4 *)(iVar5 + 0x2f0));
  cVar6 = *(char *)(param_1 + 10);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  switch(cVar6) {
  case '\x01':
    if (*(char *)(param_1 + 0x12) == '\x02') {
      cVar6 = '\x02';
    }
    break;
  default:
    cVar6 = '\0';
    break;
  case '\x03':
  case '\x04':
    break;
  case '\x06':
    cVar6 = '\x05';
    break;
  case '\b':
    cVar6 = '\x06';
    break;
  case '\t':
    cVar6 = '\a';
    break;
  case '\n':
    cVar6 = '\b';
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(char *)(param_1 + 0xe) == '\0') {
    iVar3 = *(int *)(param_1 + 0x2c);
    uVar1 = *(undefined2 *)(*(int *)(iVar3 + 0x2f4) + 0xe);
    FUN_0c0ec354(*(undefined4 *)(iVar3 + 0x2f0));
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
      if (4 < uVar2) {
        draw_alipay_select_list
                  (0x2c7b99cc,0x2c7bad10,uVar1,*(undefined1 *)(param_1 + 10),
                   *(undefined1 *)(param_1 + 0x14));
      }
      FUN_0c0e0aa0(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0c0e0aa0();
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    activity_widget_create(*(undefined4 *)(iVar3 + 0x2f0));
  }
  if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (cVar6 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c4da9ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar5 + 0x2f4),cVar6);
    return;
  }
  return;
}


