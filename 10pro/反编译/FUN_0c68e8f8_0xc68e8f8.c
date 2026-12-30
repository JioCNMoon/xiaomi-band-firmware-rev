// FUN_0c68e8f8 @ 0xc68e8f8  (thumb)

void FUN_0c68e8f8(undefined1 *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  switch(*param_3) {
  case 3:
    param_3 = *(undefined1 **)(param_3 + 0xc);
    goto code_r0x0c68e89c;
  default:
    goto code_r0x0c68e89c;
  case 0x19:
  case 0x1c:
    puVar7 = (undefined1 *)0x2cc1ed17;
    iVar3 = *(int *)(param_1 + 0x100);
    do {
      puVar7 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
    } while (puVar7 != (undefined1 *)0x2cc1ed20);
    break;
  case 0x1a:
  case 0x1d:
    puVar7 = (undefined1 *)0x2cc1ed23;
    iVar3 = *(int *)(param_1 + 0x100);
    do {
      puVar7 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
    } while (puVar7 != (undefined1 *)0x2cc1ed2c);
    break;
  case 0x1b:
  case 0x1e:
    iVar3 = *(int *)(param_1 + 0x100);
    puVar7 = (undefined1 *)0x2cc1ed30;
    do {
      puVar6 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
      puVar7 = puVar6;
    } while (puVar6 != (undefined1 *)0x2cc1ed36);
    break;
  case 0x1f:
    iVar5 = *(int *)(param_1 + 0x100);
    if (iVar5 != 0xff) {
      iVar3 = iVar5 + 1;
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar5] = 0x20;
      param_1[0x104] = 0x20;
      goto code_r0x0c68eb4c;
    }
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar3 = 1;
    *param_1 = 0x20;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
code_r0x0c68eb52:
    iVar5 = iVar3 + 1;
    goto code_r0x0c68eb54;
  case 0x20:
    iVar5 = *(int *)(param_1 + 0x100);
    if (iVar5 == 0xff) {
      iVar5 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar3 = iVar5 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    param_1[iVar5] = 0x20;
    param_1[0x104] = 0x20;
    goto code_r0x0c68eb68;
  case 0x21:
    iVar3 = *(int *)(param_1 + 0x100);
    if (iVar3 == 0xff) {
      iVar3 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar5 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar5 = iVar3 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar5;
    param_1[iVar3] = 0x20;
    param_1[0x104] = 0x20;
    param_3 = *(undefined1 **)(param_3 + 0x10);
code_r0x0c68e89c:
    if (((param_3 != (undefined1 *)0x0) && (*(int *)(param_3 + 4) < 2)) &&
       (iVar3 = *(int *)(param_1 + 0x11c), iVar3 < 0x401)) {
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
      uVar4 = *(undefined4 *)(param_1 + 300);
      *(int *)(param_1 + 0x11c) = iVar3 + 1;
      *(undefined1 **)(param_1 + 300) = &stack0xffffffe8;
      FUN_0c68c314(param_1,0x11);
      iVar3 = *(int *)(param_3 + 4);
      iVar5 = *(int *)(param_1 + 0x11c);
      *(undefined4 *)(param_1 + 300) = uVar4;
      *(int *)(param_3 + 4) = iVar3 + -1;
      *(int *)(param_1 + 0x11c) = iVar5 + -1;
      return;
    }
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  case 0x22:
    iVar3 = *(int *)(param_1 + 0x100);
    if (iVar3 == 0xff) {
      iVar3 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar5 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar5 = iVar3 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar5;
    param_1[iVar3] = 0x2a;
    param_1[0x104] = 0x2a;
    break;
  case 0x23:
    iVar3 = *(int *)(param_1 + 0x100);
code_r0x0c68eb4c:
    if (iVar3 != 0xff) goto code_r0x0c68eb52;
    iVar3 = 0;
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar5 = 1;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
code_r0x0c68eb54:
    *(int *)(param_1 + 0x100) = iVar5;
    param_1[iVar3] = 0x26;
    param_1[0x104] = 0x26;
    break;
  case 0x24:
    iVar3 = *(int *)(param_1 + 0x100);
code_r0x0c68eb68:
    puVar7 = (undefined1 *)0x2cb5159c;
    do {
      puVar6 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
      puVar7 = puVar6;
    } while (puVar6 != (undefined1 *)0x2cb5159e);
    break;
  case 0x25:
    puVar7 = (undefined1 *)0x2cc1ed5f;
    iVar3 = *(int *)(param_1 + 0x100);
    do {
      puVar7 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
    } while (puVar7 != (undefined1 *)0x2cc1ed68);
    break;
  case 0x26:
    iVar3 = *(int *)(param_1 + 0x100);
    puVar7 = (undefined1 *)0x2cc1ed6c;
    do {
      puVar6 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
      puVar7 = puVar6;
    } while (puVar6 != (undefined1 *)0x2cc1ed77);
    break;
  case 0x2b:
    if (param_1[0x104] != '(') {
      iVar3 = *(int *)(param_1 + 0x100);
      if (iVar3 == 0xff) {
        iVar3 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = 0x20;
      param_1[0x104] = 0x20;
    }
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar3 = *(int *)(param_1 + 0x100);
    puVar7 = (undefined1 *)0x2cc1ed78;
    do {
      puVar6 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
      puVar7 = puVar6;
    } while (puVar6 != (undefined1 *)0x2cc1ed7b);
    break;
  case 0x2d:
    iVar3 = *(int *)(param_1 + 0x100);
    puVar7 = (undefined1 *)0x2cc1ed7c;
    do {
      puVar6 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
      puVar7 = puVar6;
    } while (puVar6 != (undefined1 *)0x2cc1ed86);
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar3 = *(int *)(param_1 + 0x100);
    if (iVar3 == 0xff) goto code_r0x0c68edd4;
    goto code_r0x0c68ee04;
  case 0x4e:
    puVar7 = (undefined1 *)0x2cc1ed37;
    iVar3 = *(int *)(param_1 + 0x100);
    do {
      puVar7 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
    } while (puVar7 != (undefined1 *)0x2cc1ed48);
    break;
  case 0x50:
    puVar7 = (undefined1 *)0x2cc1ed4b;
    iVar3 = *(int *)(param_1 + 0x100);
    do {
      puVar7 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
    } while (puVar7 != (undefined1 *)0x2cc1ed54);
    goto code_r0x0c68edaa;
  case 0x51:
    iVar3 = *(int *)(param_1 + 0x100);
    puVar7 = (undefined1 *)0x2cc1ed58;
    do {
      puVar6 = puVar7 + 1;
      uVar1 = *puVar7;
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))
                  (param_1,0xff,*(undefined4 *)(param_1 + 0x10c),*(code **)(param_1 + 0x108),param_4
                  );
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = 0;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = uVar1;
      param_1[0x104] = uVar1;
      iVar3 = iVar5;
      puVar7 = puVar6;
    } while (puVar6 != (undefined1 *)0x2cc1ed5e);
code_r0x0c68edaa:
    iVar3 = *(int *)(param_3 + 0x10);
    if (iVar3 != 0) {
      if (iVar5 == 0xff) {
        iVar5 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 1;
        iVar3 = *(int *)(param_3 + 0x10);
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar2 = iVar5 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar2;
      param_1[iVar5] = 0x28;
      param_1[0x104] = 0x28;
      FUN_0c68e89c(param_1,0x11,iVar3);
      iVar3 = *(int *)(param_1 + 0x100);
      if (iVar3 == 0xff) {
code_r0x0c68edd4:
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,iVar3,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar3 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
code_r0x0c68ee04:
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = 0x29;
      param_1[0x104] = 0x29;
      return;
    }
  }
  return;
}


