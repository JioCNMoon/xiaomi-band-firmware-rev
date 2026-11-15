// init_widget_list @ 0xc183f8c  (thumb)

void init_widget_list(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c064ea8(*(undefined4 *)(param_1 + 4),0x2c65c1cc);
  if (iVar1 == 0) {
    uVar3 = 4;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar4 = 0x2c6677c9;
  }
  else {
    while (iVar2 = eventbus_handle_watch_only_mode_cb(&uStack_21,iVar1), -1 < iVar2) {
      switch(uStack_21) {
      case 1:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          **(undefined4 **)(param_1 + 8) = uStack_1c;
        }
        break;
      case 2:
        iVar2 = add_app_widget_to_list(&uStack_20,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x68) = uStack_20;
        }
        break;
      case 3:
        iVar2 = add_app_widget_to_list(&uStack_20,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c) = uStack_20;
        }
        break;
      case 4:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x70) = uStack_1c;
        }
        break;
      case 5:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x74) = (short)uStack_1c;
        }
        break;
      case 6:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x76) = (short)uStack_1c;
        }
        break;
      case 7:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x78) = uStack_1c;
        }
        break;
      case 8:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x7c) = uStack_1c;
        }
        break;
      case 9:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x80) = uStack_1c;
        }
        break;
      case 10:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x84) = uStack_1c;
        }
        break;
      case 0xb:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x88) = uStack_1c;
        }
        break;
      case 0xc:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c) = uStack_1c;
        }
        break;
      case 0xd:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x90) = uStack_1c;
        }
        break;
      case 0xe:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x94) = uStack_1c;
        }
        break;
      case 0xf:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = uStack_1c;
        }
        break;
      case 0x10:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = uStack_1c;
        }
        break;
      case 0x11:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x30) = (short)uStack_1c;
        }
        break;
      case 0x12:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x32) = (char)uStack_1c;
        }
        break;
      case 0x13:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x33) = (char)uStack_1c;
        }
        break;
      case 0x14:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = uStack_1c;
        }
        break;
      case 0x15:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x38) = uStack_1c;
        }
        break;
      case 0x16:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x3c) = (char)uStack_1c;
        }
        break;
      case 0x17:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x3d) = (char)uStack_1c;
        }
        break;
      case 0x18:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x3e) = (char)uStack_1c;
        }
        break;
      case 0x19:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x3f) = (char)uStack_1c;
        }
        break;
      case 0x1a:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x40) = (char)uStack_1c;
        }
        break;
      case 0x1b:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x41) = (char)uStack_1c;
        }
        break;
      case 0x1c:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x42) = (char)uStack_1c;
          *(char *)(*(int *)(param_1 + 8) + 0x43) = (char)((uint)uStack_1c >> 8);
          *(char *)(*(int *)(param_1 + 8) + 0x44) = (char)((uint)uStack_1c >> 0x10);
        }
        break;
      case 0x1d:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x46) = (short)uStack_1c;
        }
        break;
      case 0x1e:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x48) = (short)uStack_1c;
        }
        break;
      case 0x1f:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x4a) = (char)uStack_1c;
        }
        break;
      case 0x20:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x4b) = (char)uStack_1c;
        }
        break;
      case 0x21:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x4c) = uStack_1c;
        }
        break;
      case 0x22:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = uStack_1c;
        }
        break;
      case 0x23:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x54) = (char)uStack_1c;
        }
        break;
      case 0x24:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x55) = (char)uStack_1c;
        }
        break;
      default:
        func_0x0c06b0e8(3,0x2c6677de,0x2c667578);
        break;
      case 0x28:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 4) = uStack_1c;
        }
        break;
      case 0x29:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 8) = uStack_1c;
        }
        break;
      case 0x2a:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0xe) = (short)uStack_1c;
        }
        break;
      case 0x2b:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x10) = (char)uStack_1c;
        }
        break;
      case 0x2c:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x11) = (char)uStack_1c;
        }
        break;
      case 0x2d:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x12) = (char)uStack_1c;
        }
        break;
      case 0x2e:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x13) = (char)uStack_1c;
        }
        break;
      case 0x2f:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x14) = (short)uStack_1c;
        }
        break;
      case 0x30:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x16) = (char)uStack_1c;
        }
        break;
      case 0x31:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x17) = (char)uStack_1c;
        }
        break;
      case 0x32:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x18) = (short)uStack_1c;
        }
        break;
      case 0x33:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x1a) = (short)uStack_1c;
        }
        break;
      case 0x34:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x1c) = (short)uStack_1c;
        }
        break;
      case 0x35:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x1e) = (char)uStack_1c;
        }
        break;
      case 0x36:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x24) = (char)uStack_1c;
        }
        break;
      case 0x3c:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x56) = (short)uStack_1c;
        }
        break;
      case 0x3d:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x58) = (short)uStack_1c;
        }
        break;
      case 0x3e:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x5a) = (char)uStack_1c;
        }
        break;
      case 0x3f:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x5b) = (char)uStack_1c;
        }
        break;
      case 0x40:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x5c) = (char)uStack_1c;
        }
        break;
      case 0x41:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x5d) = (char)uStack_1c;
        }
        break;
      case 0x42:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(*(int *)(param_1 + 8) + 0x5e) = (short)uStack_1c;
        }
        break;
      case 0x43:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x60) = (char)uStack_1c;
        }
        break;
      case 0x44:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x61) = (char)uStack_1c;
        }
        break;
      case 0x45:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 0x62) = (char)uStack_1c;
        }
        break;
      case 0x46:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 99) = (char)uStack_1c;
        }
        break;
      case 0x47:
        iVar2 = init_cache_data(&uStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(*(int *)(param_1 + 8) + 100) = (char)uStack_1c;
        }
      }
    }
    iVar2 = *(int *)(param_1 + 8);
    func_0x0c06b0e8(6,0x2c667829,0x2c667578,0x2c683dc2,*(undefined4 *)(iVar2 + 0x70),
                    *(undefined4 *)(iVar2 + 0x2c),*(undefined2 *)(iVar2 + 0x74),
                    *(undefined2 *)(iVar2 + 0x30));
    func_0x0c06a1e0(iVar1);
    uVar3 = 6;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar4 = 0x2c6677f8;
  }
  func_0x0c06b0e8(uVar3,uVar4,0x2c667578,uVar5);
  return;
}


