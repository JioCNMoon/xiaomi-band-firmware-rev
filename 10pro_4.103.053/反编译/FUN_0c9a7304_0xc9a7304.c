// FUN_0c9a7304 @ 0xc9a7304  (thumb)

undefined4 FUN_0c9a7304(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  
  if ((int)((uint)bRam2011f06d << 0x1b) < 0) {
    auStack_c0[0] = 0xeb;
    switch(*(undefined1 *)(param_1 + 8)) {
    case 0:
      uVar1 = 8;
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 8;
      break;
    case 1:
    case 0x10:
    case 0x13:
      uVar1 = 0xb;
      break;
    case 2:
    case 0x11:
    case 0x14:
      uVar1 = 0xc;
      break;
    default:
      return 1;
    case 4:
      uVar1 = 0x10;
      break;
    case 0x12:
      uVar1 = 10;
    }
    FUN_0c99e4b4(uVar1,auStack_c0);
    return 1;
  }
  bRam2011f06d = bRam2011f06d | 0x10;
  uRam2011f00c = *(undefined1 *)(param_1 + 8);
  switch(uRam2011f00c) {
  case 0:
    uRam2011f06c = 0;
    if (cRam2011f030 == '\x02') {
      if (cRam2011f032 == '\0') {
        iVar2 = FUN_0c9ae1ec();
        goto code_r0x0c9a74b8;
      }
      auStack_c0[0] = 3;
    }
    else {
      if (cRam2011f030 == '\x03') {
        iVar2 = FUN_0c9af67c();
      }
      else {
        if (cRam2011f030 != '\x04') {
          auStack_c0[0] = 0xea;
          goto code_r0x0c9a73f2;
        }
        iVar2 = FUN_0c9b054c();
      }
code_r0x0c9a74b8:
      auStack_c0[0] = (undefined1)iVar2;
      if (iVar2 == 0) {
        return 1;
      }
    }
code_r0x0c9a73f2:
    bRam2011f06d = bRam2011f06d & 0xef;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 8;
    FUN_0c99e4b4(8,auStack_c0);
    break;
  case 1:
    if (cRam2011f03d == '\0') {
      if (cRam2011f030 == '\x02') {
        if (cRam2011f032 != '\0') goto code_r0x0c9a7418;
        iVar2 = FUN_0c9ae1ec(uRam2011f06c);
      }
      else if (cRam2011f030 == '\x03') {
        iVar2 = FUN_0c9af67c();
      }
      else {
        if (cRam2011f030 != '\x04') {
          iVar2 = 0xea;
          goto code_r0x0c9a741a;
        }
        iVar2 = FUN_0c9b054c();
      }
code_r0x0c9a7496:
      if (iVar2 == 0) {
        return 1;
      }
    }
    else {
      if (cRam2011f03d != '\x02') {
        iVar2 = FUN_0c9a6934();
        goto code_r0x0c9a7496;
      }
code_r0x0c9a7418:
      iVar2 = 3;
    }
code_r0x0c9a741a:
    bRam2011f06d = bRam2011f06d & 0xef;
    auStack_c0[0] = (undefined1)iVar2;
    FUN_0c99e4b4(0xb,auStack_c0);
    break;
  case 2:
    iVar2 = FUN_0c9a8a6c(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),0);
    if (iVar2 != 0) {
      bRam2011f06d = bRam2011f06d & 0xef;
      auStack_c0[0] = 9;
      FUN_0c99e4b4(0xc,auStack_c0);
      return 1;
    }
    uRam2011f050 = *(undefined4 *)(param_1 + 0x10);
    uRam2011f054 = *(undefined4 *)(param_1 + 0xc);
    if (cRam2011f03d == '\0') {
      if (cRam2011f030 == '\x02') {
        if (cRam2011f032 == '\0') {
          iVar2 = FUN_0c9ae1ec(uRam2011f06c);
          goto joined_r0x0c9a755e;
        }
        auStack_c0[0] = 3;
      }
      else {
        if (cRam2011f030 == '\x03') {
          iVar2 = FUN_0c9af67c();
joined_r0x0c9a755e:
          auStack_c0[0] = (undefined1)iVar2;
          goto joined_r0x0c9a755e;
        }
        if (cRam2011f030 == '\x04') {
          iVar2 = FUN_0c9b054c();
          goto joined_r0x0c9a7578;
        }
        auStack_c0[0] = 0xea;
      }
    }
    else {
      if (cRam2011f03d == '\x02') {
        if (cRam2011f030 == '\x01') {
          auStack_c0[0] = 0xea;
        }
        else {
          auStack_c0[0] = 3;
        }
        goto code_r0x0c9a745c;
      }
      iVar2 = FUN_0c9a69e8();
joined_r0x0c9a7578:
      auStack_c0[0] = (undefined1)iVar2;
joined_r0x0c9a755e:
      if (iVar2 == 0) {
        return 1;
      }
    }
code_r0x0c9a745c:
    bRam2011f06d = bRam2011f06d & 0xef;
    FUN_0c99e4b4(0xc,auStack_c0);
    break;
  case 5:
    FUN_0c9a961c(0,*(undefined4 *)(param_1 + 0xc));
    bRam2011f06d = bRam2011f06d & 0xef;
    return 1;
  case 0x15:
    iVar2 = FUN_0c9af784();
    if (iVar2 != 0) {
      bRam2011f06d = bRam2011f06d & 0xef;
      auStack_c0[0] = 0;
      uStack_bc = 0;
      FUN_0c99e4dc(0,auStack_c0);
    }
  }
  return 1;
}


