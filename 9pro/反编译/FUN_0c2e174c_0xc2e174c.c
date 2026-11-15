//  @ 0xc2e174c  (thumb)

void FUN_0c2e174c(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [104];
  
  uRam200d0d80 = uRam200d0d80 + 1;
  if (cRam200d0d78 != '\0') {
    *(byte *)(iRam200d0d7c + 0x14) = *(byte *)(iRam200d0d7c + 0x14) | 1;
    FUN_0c2dd6f0(0x15,1);
    FUN_0c2dd6ca(5);
    func_0x0c06b0e8(6,0x2c6e63f7,0x2c6e6851,0x2c6e83bf);
    goto LAB_0c2e1786;
  }
  puVar1 = (undefined1 *)func_0x0c2fe30c(0x2c5da0bc,0x41);
  if (((int)puVar1 < 0) || (iVar3 = func_0x0c2fe1b4(puVar1,0x601,auStack_88), iVar3 < 0)) {
    uVar2 = 0x2c6e6417;
LAB_0c2e17ca:
    func_0x0c0d2228(uVar2,puVar1);
  }
  else {
    func_0x0c2fdba4(puVar1);
    iVar3 = func_0x0c434c78(auStack_7c,0x2c6e643c);
    if (iVar3 == 0) {
      func_0x0c0d2228(0x2c6e644f,auStack_7c);
    }
    else {
      iVar3 = func_0x0c434c78(auStack_7c,0x2c6e6473);
      if (iVar3 == 0) {
        uVar2 = 0x2c6e6486;
      }
      else {
        iVar3 = func_0x0c434c78(auStack_7c,0x2c6e64ba);
        if (iVar3 != 0) {
          uVar2 = 0x2c6e6503;
          puVar1 = auStack_7c;
          goto LAB_0c2e17ca;
        }
        uVar2 = 0x2c6e64cd;
      }
      func_0x0c0d2228(uVar2);
    }
    func_0x0c06b0e8(6,0x2c6e6535,0x2c6e6851,0x2c6e83bf);
    cRam200d0d78 = '\x01';
    func_0x0c1e3e08(uRam200d0d74,0x2c6797c4);
  }
LAB_0c2e1786:
  if ((9 < uRam200d0d80) && (cRam200d0d78 == '\0')) {
    *(byte *)(iRam200d0d7c + 0x14) = *(byte *)(iRam200d0d7c + 0x14) | 1;
    FUN_0c2dd6f0(0x15);
    FUN_0c2dd6ca(5);
    func_0x0c06b0e8(6,0x2c6e63f7,0x2c6e6851,0x2c6e83bf);
  }
  return;
}


