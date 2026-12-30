// FUN_0c4dad54 @ 0xc4dad54  (thumb)

void FUN_0c4dad54(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar6 = *(int *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
  uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar3) {
    draw_alipay_select_list(0x2c7b9a00,0x2c7bacd8,uVar2,*(undefined1 *)(param_1 + 10),param_2);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar3) {
    draw_alipay_select_list
              (0x2c7b9958,0x2c7badcc,uVar2,*(undefined1 *)(param_1 + 10),
               *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2c7bae30),
               *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2c7bae1c),0x2c7b9a48,
               0x2c7b9a3c);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  iVar4 = (**(code **)(iVar6 + 0x270))(param_1,0);
  if ((iVar4 != 0) && (iVar5 = FUN_0c4ca1c8(0x2c7b98bc), iVar5 != 0)) {
    draw_alipay_select_list(0x2c7b999c,0x2c7badcc,uVar2,*(undefined1 *)(param_1 + 10),iVar4);
  }
  FUN_0c0ec354(*(undefined4 *)(iVar6 + 0x2f0));
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c0e9368();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  activity_widget_create(*(undefined4 *)(iVar6 + 0x2f0));
  pcVar7 = *(code **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((pcVar7 == (code *)0x0) || (param_2 != 0)) {
    cVar1 = *(char *)(param_1 + 0xe);
  }
  else {
    (*pcVar7)(*(undefined4 *)(iVar6 + 0x2f4),*(undefined1 *)(param_1 + 10),
              *(undefined1 *)(param_1 + 0x12),*(undefined4 *)(param_1 + 0x28),
              *(undefined2 *)(param_1 + 4));
    cVar1 = *(char *)(param_1 + 0xe);
  }
  if (cVar1 != '\0') {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
  FUN_0c0ec354(*(undefined4 *)(iVar6 + 0x2f0));
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
    if (4 < uVar3) {
      draw_alipay_select_list
                (0x2c7b99cc,0x2c7bad10,uVar2,*(undefined1 *)(param_1 + 10),
                 *(undefined1 *)(param_1 + 0x14));
    }
    FUN_0c0e0aa0(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c0e0aa0();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(iVar6 + 0x2f0) == 0) {
    FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd,unaff_r7,in_lr);
  }
  else {
    FUN_0c03cc28();
  }
  return;
}


