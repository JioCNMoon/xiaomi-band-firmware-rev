// FUN_0c1071d4 @ 0xc1071d4  (thumb)

undefined4 FUN_0c1071d4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 uStack_5c;
  undefined1 auStack_58 [68];
  
  FUN_0c12a8bc(auStack_58,0x40,0x2cb2635c,param_1);
  iStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  puStack_74 = auStack_58;
  iVar2 = FUN_0c0fa06c(&puStack_74);
  iVar1 = iStack_70;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  else {
    uVar4 = *(ushort *)(iStack_70 + 0xe) & 0xf;
    if (uVar4 == 5) {
      FUN_0c0fa00c();
      if (*(int *)(iVar1 + 8) == 0) {
        iVar2 = FUN_0c0fa824(auStack_58);
        if ((iVar2 < 0) && (iVar2 != -0x10)) {
          FUN_0c124180(0x2cb2636c,0xa1,0);
          *(undefined1 **)(uVar4 + 0x34) = auStack_58;
          *(undefined1 **)(iVar1 + 0x34) = auStack_58;
          return 0xffffffe7;
        }
        HQDqD();
        if ((*(short *)(iVar1 + 0xc) < 2) && (*(int *)(iVar1 + 0x18) != 0)) {
          FUN_0c1449e8();
          *(undefined4 *)(iVar1 + 0x18) = 0;
        }
        FUN_0c0fa7e4(iVar1);
        if (iStack_60 != 0) {
          aod_alarm_cb();
        }
        return 0;
      }
      HQDqD();
      iVar2 = 0x27;
    }
    else {
      iVar2 = 6;
    }
    FUN_0c0fa7e4(iVar1);
  }
  if (iStack_60 != 0) {
    aod_alarm_cb();
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0xffffffff;
}


