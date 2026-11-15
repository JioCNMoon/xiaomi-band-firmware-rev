//  @ 0xc185bee  (thumb)

void FUN_0c185bee(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int unaff_r7;
  
  *(char *)(param_2 + 0x1f) = (char)param_2;
  do {
    *(short *)(*(int *)(unaff_r4 + 8) + 0x1a) = (short)*(undefined4 *)(unaff_r7 + 0xc);
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      iVar1 = eventbus_handle_watch_only_mode_cb(unaff_r7 + 7);
                      if (iVar1 < 0) {
                        func_0x0c06a1e0();
                        func_0x0c06b0e8(6,0x2c6677f8,0x2c667578,*(undefined4 *)(unaff_r4 + 4));
                        return;
                      }
                      if ((*(char *)(unaff_r7 + 7) != '\x01') ||
                         (iVar1 = watchface_get_cur_theme_color_group(unaff_r7 + 0x10), iVar1 != 0))
                      break;
                      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
                      puVar3 = *(undefined4 **)(unaff_r4 + 8);
                      *puVar3 = *(undefined4 *)(unaff_r7 + 0x10);
                      puVar3[1] = uVar2;
                    }
                    if ((*(char *)(unaff_r7 + 7) != '\x02') ||
                       (iVar1 = add_app_widget_to_list(unaff_r7 + 8), iVar1 != 0)) break;
                    *(undefined4 *)(*(int *)(unaff_r4 + 8) + 8) = *(undefined4 *)(unaff_r7 + 8);
                  }
                  if ((*(char *)(unaff_r7 + 7) != '\x03') ||
                     (iVar1 = add_app_widget_to_list(unaff_r7 + 8), iVar1 != 0)) break;
                  *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0xc) = *(undefined4 *)(unaff_r7 + 8);
                }
                if ((*(char *)(unaff_r7 + 7) != '\x04') ||
                   (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 != 0)) break;
                *(char *)(*(int *)(unaff_r4 + 8) + 0x10) = (char)*(undefined4 *)(unaff_r7 + 0xc);
              }
              if ((*(char *)(unaff_r7 + 7) != '\x05') ||
                 (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 != 0)) break;
              *(short *)(*(int *)(unaff_r4 + 8) + 0x12) = (short)*(undefined4 *)(unaff_r7 + 0xc);
            }
            if ((*(char *)(unaff_r7 + 7) != '\x15') ||
               (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 != 0)) break;
            *(short *)(*(int *)(unaff_r4 + 8) + 0x14) = (short)*(undefined4 *)(unaff_r7 + 0xc);
          }
          if ((*(char *)(unaff_r7 + 7) != '\x16') ||
             (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 != 0)) break;
          *(short *)(*(int *)(unaff_r4 + 8) + 0x16) = (short)*(undefined4 *)(unaff_r7 + 0xc);
        }
        if ((*(char *)(unaff_r7 + 7) != '\x17') ||
           (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 != 0)) break;
        *(short *)(*(int *)(unaff_r4 + 8) + 0x18) = (short)*(undefined4 *)(unaff_r7 + 0xc);
      }
      if ((*(char *)(unaff_r7 + 7) == '\x18') &&
         (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) break;
      if ((*(char *)(unaff_r7 + 7) == '\x19') &&
         (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(short *)(*(int *)(unaff_r4 + 8) + 0x1c) = (short)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x1a') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(short *)(*(int *)(unaff_r4 + 8) + 0x1e) = (short)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x1b') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(short *)(*(int *)(unaff_r4 + 8) + 0x20) = (short)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x06') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(char *)(*(int *)(unaff_r4 + 8) + 0x22) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\a') &&
              (iVar1 = add_app_widget_to_list(unaff_r7 + 8), iVar1 == 0)) {
        *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x24) = *(undefined4 *)(unaff_r7 + 8);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\b') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\t') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(char *)(*(int *)(unaff_r4 + 8) + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\n') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(char *)(*(int *)(unaff_r4 + 8) + 0x2d) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\v') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\f') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(short *)(*(int *)(unaff_r4 + 8) + 0x34) = (short)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\r') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(short *)(*(int *)(unaff_r4 + 8) + 0x36) = (short)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x0e') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(short *)(*(int *)(unaff_r4 + 8) + 0x38) = (short)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x0f') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(short *)(*(int *)(unaff_r4 + 8) + 0x3a) = (short)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x10') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(char *)(*(int *)(unaff_r4 + 8) + 0x3d) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x1c') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(char *)(*(int *)(unaff_r4 + 8) + 0x3c) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x11') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(char *)(*(int *)(unaff_r4 + 8) + 0x3e) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x12') &&
              (iVar1 = add_app_widget_to_list(unaff_r7 + 8), iVar1 == 0)) {
        *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x40) = *(undefined4 *)(unaff_r7 + 8);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x13') &&
              (iVar1 = add_app_widget_to_list(unaff_r7 + 8), iVar1 == 0)) {
        *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x44) = *(undefined4 *)(unaff_r7 + 8);
      }
      else if ((*(char *)(unaff_r7 + 7) == '\x14') &&
              (iVar1 = init_cache_data(unaff_r7 + 0xc), iVar1 == 0)) {
        *(short *)(*(int *)(unaff_r4 + 8) + 0x48) = (short)*(undefined4 *)(unaff_r7 + 0xc);
      }
    }
  } while( true );
}


