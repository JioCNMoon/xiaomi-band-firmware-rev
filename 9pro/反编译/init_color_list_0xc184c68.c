// init_color_list @ 0xc184c68  (thumb)

void init_color_list(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cStack_19;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  
  iVar1 = func_0x0c064ea8(*(undefined4 *)(param_1 + 4),0x2c65c1cc);
  if (iVar1 == 0) {
    uVar2 = 4;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar4 = 0x2c6677c9;
  }
  else {
    while (iVar3 = eventbus_handle_watch_only_mode_cb(&cStack_19,iVar1), -1 < iVar3) {
      if ((cStack_19 == '\x01') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        **(undefined4 **)(param_1 + 8) = uStack_18;
      }
      else if ((cStack_19 == '\x02') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 4) = uStack_18;
      }
      else if ((cStack_19 == '\x03') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 8) = uStack_18;
      }
      else if ((cStack_19 == '\x04') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = uStack_18;
      }
      else if ((cStack_19 == '\x05') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = uStack_18;
      }
      else if ((cStack_19 == '\x06') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uStack_18;
      }
      else if ((cStack_19 == '\a') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)
              ) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = uStack_18;
      }
      else if ((cStack_19 == '\b') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)
              ) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c) = uStack_18;
      }
      else if ((cStack_19 == '\t') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)
              ) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = uStack_18;
      }
      else if ((cStack_19 == '\n') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)
              ) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = uStack_18;
      }
      else if ((cStack_19 == '\v') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)
              ) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = uStack_18;
      }
      else if ((cStack_19 == '\f') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)
              ) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = uStack_18;
      }
      else if ((cStack_19 == '\r') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)
              ) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = uStack_18;
      }
      else if ((cStack_19 == '\x0e') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = uStack_18;
      }
      else if ((cStack_19 == '\x0f') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x38) = uStack_18;
      }
      else if ((cStack_19 == '\x10') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x3c) = uStack_18;
      }
      else if ((cStack_19 == '\x11') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x40) = uStack_18;
      }
      else if ((cStack_19 == '\x12') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x44) = uStack_18;
      }
      else if ((cStack_19 == '\x13') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x48) = uStack_18;
      }
      else if ((cStack_19 == '\x14') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x4c) = uStack_18;
      }
      else if ((cStack_19 == '\x15') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = uStack_18;
      }
      else if ((cStack_19 == '\x16') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x54) = uStack_18;
      }
      else if ((cStack_19 == '\x17') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x58) = uStack_18;
      }
      else if ((cStack_19 == '\x18') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x5c) = uStack_18;
      }
      else if ((cStack_19 == '\x19') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x60) = uStack_18;
      }
      else if ((cStack_19 == '\x1a') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 100) = uStack_18;
      }
      else if ((cStack_19 == '\x1b') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x68) = uStack_18;
      }
      else if ((cStack_19 == '\x1c') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c) = uStack_18;
      }
      else if ((cStack_19 == '\x1d') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x78) = uStack_18;
      }
      else if ((cStack_19 == '\x1e') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x7c) = uStack_18;
      }
      else if ((cStack_19 == '\x1f') &&
              (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x80) = uStack_18;
      }
      else if ((cStack_19 == ' ') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x84) = uStack_18;
      }
      else if ((cStack_19 == '!') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x88) = uStack_18;
      }
      else if ((cStack_19 == '\"') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)
              ) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c) = uStack_18;
      }
      else if ((cStack_19 == '#') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x90) = uStack_18;
      }
      else if ((cStack_19 == '$') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x94) = uStack_18;
      }
      else if ((cStack_19 == '%') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x98) = uStack_18;
      }
      else if ((cStack_19 == '&') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x9c) = uStack_18;
      }
      else if ((cStack_19 == '\'') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0)
              ) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xa0) = uStack_18;
      }
      else if ((cStack_19 == '(') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xa4) = uStack_18;
      }
      else if ((cStack_19 == ')') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xa8) = uStack_18;
      }
      else if ((cStack_19 == '*') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xac) = uStack_18;
      }
      else if ((cStack_19 == '+') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xb0) = uStack_18;
      }
      else if ((cStack_19 == ',') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xb4) = uStack_18;
      }
      else if ((cStack_19 == '-') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xb8) = uStack_18;
      }
      else if ((cStack_19 == '.') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc) = uStack_18;
      }
      else if ((cStack_19 == '/') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xc0) = uStack_18;
      }
      else if ((cStack_19 == '0') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xc4) = uStack_18;
      }
      else if ((cStack_19 == '1') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 200) = uStack_18;
      }
      else if ((cStack_19 == '2') && (iVar3 = init_cache_data(auStack_14,iVar1), iVar3 == 0)) {
        *(char *)(*(int *)(param_1 + 8) + 0x70) = auStack_14[0];
        *(char *)(*(int *)(param_1 + 8) + 0x71) = auStack_14[1];
        *(char *)(*(int *)(param_1 + 8) + 0x72) = auStack_14[2];
        *(char *)(*(int *)(param_1 + 8) + 0x73) = auStack_14[3];
      }
      else if ((cStack_19 == '3') && (iVar3 = init_cache_data(auStack_14,iVar1), iVar3 == 0)) {
        *(char *)(*(int *)(param_1 + 8) + 0x74) = auStack_14[0];
        *(char *)(*(int *)(param_1 + 8) + 0x75) = auStack_14[1];
        *(char *)(*(int *)(param_1 + 8) + 0x76) = auStack_14[2];
      }
      else if ((cStack_19 == '4') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xcc) = uStack_18;
      }
      else if ((cStack_19 == '5') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xd0) = uStack_18;
      }
      else if ((cStack_19 == '6') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xd4) = uStack_18;
      }
      else if ((cStack_19 == '7') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xd8) = uStack_18;
      }
      else if ((cStack_19 == '8') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xdc) = uStack_18;
      }
      else if ((cStack_19 == '9') && (iVar3 = init_cache_data(auStack_14,iVar1), iVar3 == 0)) {
        *(short *)(*(int *)(param_1 + 8) + 0xe0) = auStack_14._0_2_;
      }
      else if ((cStack_19 == ':') && (iVar3 = init_cache_data(auStack_14,iVar1), iVar3 == 0)) {
        *(char *)(*(int *)(param_1 + 8) + 0xe2) = auStack_14[0];
      }
      else if ((cStack_19 == ';') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xe4) = uStack_18;
      }
      else if ((cStack_19 == '<') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xe8) = uStack_18;
      }
      else if ((cStack_19 == '=') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xec) = uStack_18;
      }
      else if ((cStack_19 == '>') && (iVar3 = init_cache_data(auStack_14,iVar1), iVar3 == 0)) {
        *(char *)(*(int *)(param_1 + 8) + 0xf0) = auStack_14[0];
      }
      else if ((cStack_19 == '?') && (iVar3 = init_cache_data(auStack_14,iVar1), iVar3 == 0)) {
        *(char *)(*(int *)(param_1 + 8) + 0xf1) = auStack_14[0];
      }
      else if ((cStack_19 == '@') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xf4) = uStack_18;
      }
      else if ((cStack_19 == 'A') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8) = uStack_18;
      }
      else if ((cStack_19 == 'B') && (iVar3 = add_app_widget_to_list(&uStack_18,iVar1), iVar3 == 0))
      {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xfc) = uStack_18;
      }
    }
    func_0x0c06a1e0(iVar1);
    uVar2 = 6;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar4 = 0x2c6677f8;
  }
  func_0x0c06b0e8(uVar2,uVar4,0x2c667578,uVar5);
  return;
}


