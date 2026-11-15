// select_watchface @ 0xc183b00  (thumb)

void select_watchface(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uStack_1d;
  int iStack_1c;
  
  iVar1 = func_0x0c064ea8(*(undefined4 *)(param_1 + 4),0x2c65c1cc);
  if (iVar1 == 0) {
    uVar3 = 4;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar4 = 0x2c6677c9;
  }
  else {
    while (iVar2 = eventbus_handle_watch_only_mode_cb(&uStack_1d,iVar1), -1 < iVar2) {
      switch(uStack_1d) {
      case 1:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(short *)(param_1 + 8) = (short)iStack_1c;
        }
        break;
      case 2:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(param_1 + 10) = (char)iStack_1c;
        }
        break;
      case 3:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(param_1 + 0xb) = (char)iStack_1c;
        }
        break;
      case 4:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(param_1 + 0xc) = (char)iStack_1c;
        }
        break;
      case 5:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(param_1 + 0xd) = (char)iStack_1c;
        }
        break;
      case 6:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(param_1 + 0xe) = (char)iStack_1c;
        }
        break;
      case 7:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(param_1 + 0xf) = (char)iStack_1c;
        }
        break;
      case 8:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x14) = iStack_1c;
        }
        break;
      case 9:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          iVar2 = iStack_1c;
          if (iStack_1c != 0) {
            iVar2 = 1;
          }
          *(char *)(param_1 + 0x18) = (char)iVar2;
        }
        break;
      case 10:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x1c) = iStack_1c;
        }
        break;
      case 0xb:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x20) = iStack_1c;
        }
        break;
      case 0xc:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x24) = iStack_1c;
        }
        break;
      case 0xd:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x28) = iStack_1c;
        }
        break;
      case 0xe:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x2c) = iStack_1c;
        }
        break;
      case 0xf:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x30) = iStack_1c;
        }
        break;
      case 0x10:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x34) = iStack_1c;
        }
        break;
      case 0x11:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x38) = iStack_1c;
        }
        break;
      case 0x12:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x3c) = iStack_1c;
        }
        break;
      case 0x13:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x40) = iStack_1c;
        }
        break;
      case 0x14:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x44) = iStack_1c;
        }
        break;
      case 0x15:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x48) = iStack_1c;
        }
        break;
      case 0x16:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x10) = iStack_1c;
        }
        break;
      case 0x17:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x50) = iStack_1c;
        }
        break;
      case 0x18:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(param_1 + 0x4c) = (char)iStack_1c;
        }
        break;
      case 0x19:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(char *)(param_1 + 0x54) = (char)iStack_1c;
        }
        break;
      case 0x1a:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x58) = iStack_1c;
        }
        break;
      case 0x1b:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x5c) = iStack_1c;
        }
        break;
      case 0x1c:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x60) = iStack_1c;
        }
        break;
      case 0x1d:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          *(int *)(param_1 + 100) = iStack_1c;
        }
        break;
      case 0x1e:
        iVar2 = init_cache_data(&iStack_1c,iVar1);
        if (iVar2 == 0) {
          iVar2 = iStack_1c;
          if (iStack_1c != 0) {
            iVar2 = 1;
          }
          *(char *)(param_1 + 0x68) = (char)iVar2;
        }
        break;
      default:
        func_0x0c06b0e8(3,0x2c6677de,0x2c667578);
      }
    }
    func_0x0c06a1e0(iVar1);
    uVar3 = 6;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar4 = 0x2c6677f8;
  }
  func_0x0c06b0e8(uVar3,uVar4,0x2c667578,uVar5);
  return;
}


