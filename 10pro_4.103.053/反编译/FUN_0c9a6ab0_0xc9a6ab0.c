// FUN_0c9a6ab0 @ 0xc9a6ab0  (thumb)

void FUN_0c9a6ab0(char *param_1)

{
  int iVar1;
  char cStack_c0;
  char cStack_bf;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  byte bStack_b4;
  
  cStack_c0 = *param_1;
  if (cStack_c0 == '\0') {
    uRam2011f03d = 1;
    uRam2011f044 = *(undefined4 *)(param_1 + 8);
    cStack_bf = param_1[1];
    uRam2011f040 = *(undefined4 *)(param_1 + 4);
    bStack_b4 = param_1[0xc];
    if ((int)((uint)bStack_b4 << 0x1f) < 0) {
      bRam2011f06d = bRam2011f06d | 0x44;
    }
    else {
      bRam2011f06d = bRam2011f06d & 0xfb | 0x40;
    }
    uStack_bc = uRam2011f040;
    uStack_b8 = uRam2011f044;
    if (cRam2011f00c == '\x01') {
      iVar1 = FUN_0c9a6934();
      cStack_c0 = (char)iVar1;
      if (iVar1 != 0) {
        bRam2011f06d = bRam2011f06d & 0xef;
        FUN_0c99e4b4(0xb,&cStack_c0);
      }
    }
    else if (cRam2011f00c == '\x02') {
      iVar1 = FUN_0c9a69e8();
      cStack_c0 = (char)iVar1;
      if (iVar1 != 0) {
        bRam2011f06d = bRam2011f06d & 0xef;
        FUN_0c99e4b4(0xc,&cStack_c0);
      }
    }
    else {
      bRam2011f06d = bRam2011f06d & 0xef;
      cRam2011f00c = '%';
      FUN_0c99e4b4(8,&cStack_c0);
    }
    return;
  }
  bRam2011f06d = bRam2011f06d & 0xef;
  uRam2011f03d = 2;
  cStack_c0 = *param_1;
  if (cRam2011f00c == '\x01') {
    FUN_0c99fda0(0);
    FUN_0c99e4b4(0xb,&cStack_c0);
  }
  else if (cRam2011f00c == '\x02') {
    FUN_0c99e4b4(0xc,&cStack_c0);
  }
  else if (cRam2011f00c == '\0') {
    cStack_bf = param_1[1];
    if (cStack_c0 == -0x4e) {
      bStack_b4 = '\b';
      uStack_bc = 0;
      uStack_b8 = 0;
    }
    else {
      uRam2011f044 = *(undefined4 *)(param_1 + 8);
      uRam2011f040 = *(undefined4 *)(param_1 + 4);
      bStack_b4 = param_1[0xc];
      uStack_bc = uRam2011f040;
      uStack_b8 = uRam2011f044;
    }
    FUN_0c99e4b4(8,&cStack_c0);
  }
  cRam2011f00c = 0x25;
  return;
}


