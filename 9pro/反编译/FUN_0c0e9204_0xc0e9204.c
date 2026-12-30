// FUN_0c0e9204 @ 0xc0e9204  (thumb)

undefined4
FUN_0c0e9204(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            short param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_28 [8];
  
  if ((param_5 == 0) || (param_6 == 0)) {
    return 5;
  }
  iVar1 = FUN_0c0e8fe4(param_1,auStack_28);
  if (iVar1 == 0) {
    return 0xd;
  }
  uVar5 = param_3 - 1;
  if (uVar5 < 6) {
    iVar1 = 0x2c647044;
  }
  else {
    uVar5 = param_3 - 7;
    if (7 < uVar5) {
      iVar1 = 0;
      goto LAB_0c0e923a;
    }
    iVar1 = 0x2c647104;
  }
  iVar1 = iVar1 + uVar5 * 0x20;
LAB_0c0e923a:
  puVar2 = (undefined2 *)FUN_0c071170(0xc);
  if (puVar2 == (undefined2 *)0x0) {
    uVar3 = 4;
  }
  else {
    *puVar2 = (short)param_1;
    *(undefined4 *)(puVar2 + 2) = param_7;
    puVar2[1] = (short)param_3;
    *(undefined4 *)(puVar2 + 4) = param_8;
    if (iRam200ba50c == 0) {
      FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c645e7e,0x2c640bac);
    }
    else if (iRam200ba508 != 0) {
      FUN_0c0f09a0(auStack_28,1);
      iVar1 = (**(code **)(iRam200ba50c + 0x24))(iRam200ba508,auStack_28,iVar1,param_5,param_6);
      iVar4 = snapshot_create_qrcode(1,0x38);
      *(undefined1 *)(iVar4 + 0x10) = 4;
      *(undefined1 *)(iVar4 + 0x14) = 0;
      *(undefined **)(iVar4 + 0x18) = &UNK_0c1659b5;
      *(undefined2 **)(iVar4 + 0x1c) = puVar2;
      FUN_0c0f23e8();
      if (iVar1 == 0) {
        return 0;
      }
    }
    uVar3 = 0x12;
  }
  return uVar3;
}


