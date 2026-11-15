//  @ 0xc110ff4  (thumb)

uint FUN_0c110ff4(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint unaff_r4;
  uint uVar3;
  undefined1 *unaff_r5;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return unaff_r4;
  }
  if (bRam200bbc1f == 1) {
    uVar3 = 1;
    if (cRam200a1968 != '\x01') goto LAB_0c11100a;
    iVar1 = retry_callback(0x410);
    if (iVar1 != 0) {
      uRam200bbd18 = 0x2a;
      puVar2 = (undefined2 *)FUN_0c10e820(0x18);
      if (puVar2 != (undefined2 *)0x0) {
        *puVar2 = 0x600;
        *(undefined1 *)(puVar2 + 4) = 6;
        func_0x0c1166b8();
        FUN_0c110210(uRam200bb7e8,12000);
        uVar3 = (uint)bRam200bbc30;
        if (uVar3 != 0) goto LAB_0c11100a;
        bRam200bbc1f = bRam200bbc30;
        if (cRam200bbc16 == '\0') {
          uVar3 = FUN_0c110498(1);
          goto LAB_0c11100a;
        }
        goto LAB_0c111008;
      }
    }
    uVar3 = 3;
  }
  else {
LAB_0c111008:
    uVar3 = 0;
  }
LAB_0c11100a:
  if ((cRam200a1968 == '\x01') && (cRam200bbc16 == '\x01')) {
    if (uVar3 != 0) {
      return uVar3;
    }
    uRam200bbd18 = 0x1f;
    uVar3 = func_0x0c116790();
    if (uVar3 != 0) {
      return uVar3;
    }
    FUN_0c110210(uRam200bb7e8,12000);
    uVar3 = (uint)bRam200bbc30;
  }
  if (uVar3 == 0) {
    uRam200bbd18 = 1;
    uVar3 = func_0x0c44e440();
    if (uVar3 == 0) {
      FUN_0c110210(uRam200bb7ec,12000);
      FUN_0c110fd8(0x200bb7ec);
      FUN_0c110fd8(0x200bb7e8);
      FUN_0c110fd8(0x200bb7f0);
      FUN_0c110fd8(0x200bb7f8);
      FUN_0c110fd8(0x200bb7fc);
      func_0x0c11bb30();
      *unaff_r5 = 0;
      uRam200bbbe6 = 0;
      uRam200bbc32 = 0;
      uRam200bbc14 = 0;
    }
    else {
      func_0x0c06b0e8(3,0x2c64d887,uVar3);
    }
  }
  return uVar3;
}


