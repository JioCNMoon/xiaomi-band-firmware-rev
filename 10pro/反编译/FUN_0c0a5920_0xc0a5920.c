// FUN_0c0a5920 @ 0xc0a5920  (thumb)

undefined1 FUN_0c0a5920(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_30;
  uint uStack_2c;
  undefined2 auStack_28 [2];
  undefined2 auStack_24 [2];
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_2 + 0x10) != '\x01') {
    return 0;
  }
  uVar6 = *(undefined4 *)(param_2 + 0xc);
  uStack_30 = 0;
  FUN_0c0a97b8(param_2 + 0x14,&uStack_30,4,&uStack_2c);
  if (uStack_2c == 4) {
    uVar1 = FUN_0c0a9bcc(uVar6);
    iVar2 = FUN_0c0ada6c(uVar1,0x2cb38b98);
    if ((iVar2 == 0) || (iVar2 = FUN_0c0ada6c(uVar1,0x2cb38b9c), iVar2 == 0)) {
      if ((uStack_30 & 0xffffff) != 0xffd8ff) {
        uVar1 = 0x80;
        uVar5 = 0x2cb38ba4;
        uStack_2c = uStack_30;
        goto LAB_0c0a5980;
      }
    }
    else if ((uStack_30 & 0xffffff) != 0xffd8ff) {
      return 0;
    }
    iStack_20 = 0;
    iVar2 = FUN_0c0a5318(uVar6,&uStack_1c);
    if (iVar2 != 0) {
      iVar3 = FUN_0c0a5240(iVar2,uStack_1c,auStack_28,auStack_24);
      if (iVar3 == 0) {
        FUN_0c0a9fa0(2,0x2cb38a40,0x1b7,0x2cce530c,0x2cb38bc8);
      }
      iVar3 = FUN_0c0a53f4(iVar2,uStack_1c,&iStack_20);
      if (iVar3 == 0) {
        FUN_0c0a9fa0(2,0x2cb38a40,0x1bb,0x2cce530c,0x2cb38b3c);
      }
      FUN_0c0adae4(iVar2);
      *(undefined1 *)(param_3 + 1) = 0x10;
      uVar4 = auStack_24[0];
      if (((uint)(iStack_20 * -0x5b05b05b) >> 2 | iStack_20 * 0x40000000) < 0x16c16c2) {
        uVar4 = auStack_28[0];
        auStack_28[0] = auStack_24[0];
      }
      *(undefined2 *)(param_3 + 6) = auStack_28[0];
      *(undefined2 *)(param_3 + 4) = uVar4;
      FUN_0c083acc(param_3,0);
      return 1;
    }
  }
  else {
    uVar1 = 0x76;
    uVar5 = 0x2cb38b74;
LAB_0c0a5980:
    FUN_0c0a9fa0(2,0x2cb38a40,uVar1,0x2cce5320,uVar5,uVar6,uStack_2c);
  }
  return 0;
}


