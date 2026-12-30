// FUN_0c66a470 @ 0xc66a470  (thumb)

void FUN_0c66a470(char *param_1)

{
  int iVar1;
  char cStack_c0;
  char cStack_bf;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  byte bStack_b4;
  
  cStack_c0 = *param_1;
  if (cStack_c0 == '\0') {
    uRam201284d5 = 1;
    uRam201284dc = *(undefined4 *)(param_1 + 8);
    cStack_bf = param_1[1];
    uRam201284d8 = *(undefined4 *)(param_1 + 4);
    bStack_b4 = param_1[0xc];
    if ((int)((uint)bStack_b4 << 0x1f) < 0) {
      bRam20128505 = bRam20128505 | 0x44;
    }
    else {
      bRam20128505 = bRam20128505 & 0xfb | 0x40;
    }
    uStack_bc = uRam201284d8;
    uStack_b8 = uRam201284dc;
    if (cRam201284a4 == '\x01') {
      iVar1 = FUN_0c66a304();
      cStack_c0 = (char)iVar1;
      if (iVar1 != 0) {
        bRam20128505 = bRam20128505 & 0xef;
        FUN_0c662098(0xb,&cStack_c0);
      }
    }
    else if (cRam201284a4 == '\x02') {
      iVar1 = FUN_0c66a3b4();
      cStack_c0 = (char)iVar1;
      if (iVar1 != 0) {
        bRam20128505 = bRam20128505 & 0xef;
        FUN_0c662098(0xc,&cStack_c0);
      }
    }
    else {
      bRam20128505 = bRam20128505 & 0xef;
      cRam201284a4 = '%';
      FUN_0c662098(8,&cStack_c0);
    }
    return;
  }
  bRam20128505 = bRam20128505 & 0xef;
  uRam201284d5 = 2;
  cStack_c0 = *param_1;
  if (cRam201284a4 == '\x01') {
    FUN_0c663930(0);
    FUN_0c662098(0xb,&cStack_c0);
  }
  else if (cRam201284a4 == '\x02') {
    FUN_0c662098(0xc,&cStack_c0);
  }
  else if (cRam201284a4 == '\0') {
    cStack_bf = param_1[1];
    if (cStack_c0 == -0x4e) {
      bStack_b4 = '\b';
      uStack_bc = 0;
      uStack_b8 = 0;
    }
    else {
      uRam201284dc = *(undefined4 *)(param_1 + 8);
      uRam201284d8 = *(undefined4 *)(param_1 + 4);
      bStack_b4 = param_1[0xc];
      uStack_bc = uRam201284d8;
      uStack_b8 = uRam201284dc;
    }
    FUN_0c662098(8,&cStack_c0);
  }
  cRam201284a4 = 0x25;
  return;
}


