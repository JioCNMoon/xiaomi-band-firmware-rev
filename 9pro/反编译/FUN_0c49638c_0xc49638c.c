// FUN_0c49638c @ 0xc49638c  (thumb)

void FUN_0c49638c(undefined1 *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  
  switch(*param_3) {
  case 3:
    param_3 = *(undefined1 **)(param_3 + 0xc);
    goto code_r0x0c496330;
  default:
    goto code_r0x0c496330;
  case 0x19:
  case 0x1c:
    puVar6 = (undefined1 *)0x2c79fffc;
    uVar5 = 0x20;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a0004) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    break;
  case 0x1a:
  case 0x1d:
    puVar6 = (undefined1 *)0x2c7a0008;
    uVar5 = 0x20;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a0010) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    break;
  case 0x1b:
  case 0x1e:
    puVar6 = (undefined1 *)0x2c7a0014;
    uVar5 = 0x20;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a0019) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    break;
  case 0x1f:
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 != 0xff) {
      iVar2 = iVar4 + 1;
      *(int *)(param_1 + 0x100) = iVar2;
      param_1[iVar4] = 0x20;
      param_1[0x104] = 0x20;
      goto code_r0x0c4965e8;
    }
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar2 = 1;
    *param_1 = 0x20;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
code_r0x0c4965ee:
    iVar4 = iVar2 + 1;
    goto code_r0x0c4965f0;
  case 0x20:
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0xff) {
      iVar4 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar2 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar2 = iVar4 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar2;
    param_1[iVar4] = 0x20;
    param_1[0x104] = 0x20;
    goto code_r0x0c496604;
  case 0x21:
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) {
      iVar2 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar4 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar4 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar4;
    param_1[iVar2] = 0x20;
    param_1[0x104] = 0x20;
    param_3 = *(undefined1 **)(param_3 + 0x10);
code_r0x0c496330:
    if (((param_3 != (undefined1 *)0x0) && (*(int *)(param_3 + 4) < 2)) &&
       (iVar2 = *(int *)(param_1 + 0x11c), iVar2 < 0x401)) {
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
      uVar3 = *(undefined4 *)(param_1 + 300);
      *(int *)(param_1 + 0x11c) = iVar2 + 1;
      *(undefined1 **)(param_1 + 300) = &stack0xffffffe8;
      FUN_0c494238(param_1,0x11);
      iVar2 = *(int *)(param_3 + 4);
      iVar4 = *(int *)(param_1 + 0x11c);
      *(undefined4 *)(param_1 + 300) = uVar3;
      *(int *)(param_3 + 4) = iVar2 + -1;
      *(int *)(param_1 + 0x11c) = iVar4 + -1;
      return;
    }
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  case 0x22:
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) {
      iVar2 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar4 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar4 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar4;
    param_1[iVar2] = 0x2a;
    param_1[0x104] = 0x2a;
    break;
  case 0x23:
    iVar2 = *(int *)(param_1 + 0x100);
code_r0x0c4965e8:
    if (iVar2 != 0xff) goto code_r0x0c4965ee;
    iVar2 = 0;
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar4 = 1;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
code_r0x0c4965f0:
    *(int *)(param_1 + 0x100) = iVar4;
    param_1[iVar2] = 0x26;
    param_1[0x104] = 0x26;
    break;
  case 0x24:
    iVar2 = *(int *)(param_1 + 0x100);
code_r0x0c496604:
    puVar6 = (undefined1 *)0x2c7a0044;
    uVar5 = 0x26;
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a0045) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    break;
  case 0x25:
    puVar6 = (undefined1 *)0x2c7a0048;
    uVar5 = 0x20;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a0050) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    break;
  case 0x26:
    puVar6 = (undefined1 *)0x2c7a0054;
    uVar5 = 0x20;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a005e) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    break;
  case 0x2b:
    if (param_1[0x104] != '(') {
      iVar2 = *(int *)(param_1 + 0x100);
      if (iVar2 == 0xff) {
        iVar2 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = 0x20;
      param_1[0x104] = 0x20;
    }
    puVar6 = (undefined1 *)0x2c7a0060;
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    uVar5 = 0x3a;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a0062) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    break;
  case 0x2d:
    puVar6 = (undefined1 *)0x2c7a0064;
    uVar5 = 0x20;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a006d) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    FUN_0c496330(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) goto code_r0x0c49687e;
    goto code_r0x0c4968ae;
  case 0x4e:
    puVar6 = (undefined1 *)0x2c7a001c;
    uVar5 = 0x20;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a002c) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    break;
  case 0x50:
    puVar6 = (undefined1 *)0x2c7a0030;
    uVar5 = 0x20;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a0038) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
    goto code_r0x0c496854;
  case 0x51:
    puVar6 = (undefined1 *)0x2c7a003c;
    uVar5 = 0x20;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))
                  (param_1,0xff,*(undefined4 *)(param_1 + 0x10c),*(code **)(param_1 + 0x108),param_4
                  );
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = uVar5;
      param_1[0x104] = uVar5;
      if (puVar6 == (undefined1 *)0x2c7a0041) break;
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = iVar4;
    }
code_r0x0c496854:
    iVar2 = *(int *)(param_3 + 0x10);
    if (iVar2 != 0) {
      if (iVar4 == 0xff) {
        iVar4 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar1 = 1;
        iVar2 = *(int *)(param_3 + 0x10);
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar1 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar1;
      param_1[iVar4] = 0x28;
      param_1[0x104] = 0x28;
      FUN_0c496330(param_1,0x11,iVar2);
      iVar2 = *(int *)(param_1 + 0x100);
      if (iVar2 == 0xff) {
code_r0x0c49687e:
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,iVar2,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        iVar2 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
code_r0x0c4968ae:
        iVar4 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar2] = 0x29;
      param_1[0x104] = 0x29;
      return;
    }
  }
  return;
}


