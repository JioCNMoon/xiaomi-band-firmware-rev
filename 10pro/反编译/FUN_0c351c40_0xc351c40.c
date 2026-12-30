// FUN_0c351c40 @ 0xc351c40  (thumb)

undefined4 FUN_0c351c40(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_cc [184];
  
  uVar2 = (uint)bRam20107179;
  if (uVar2 != param_1) {
    if (param_1 < 8) {
      FUN_0c351a14(0xffffffff,1);
      handball();
      draughts(0x1e);
      bRam20107179 = (byte)param_1;
      iVar1 = FUN_0c34eeb0(param_1 * 8 + 0x2cd0b728);
      if (iVar1 == 0) {
        func_0x0c4c8980(auStack_cc,0,0xb4);
        FUN_0c12a8bc(auStack_cc,0xb4,0x2cb6ee94,param_1);
        electronic(auStack_cc);
        uVar3 = 0;
      }
      else {
        bRam20107179 = 0;
        func_0x0c4c8980(auStack_cc,0,0xb4);
        FUN_0c12a8bc(auStack_cc,0xb4,0x2cb6eeb8,param_1);
        electronic(auStack_cc);
        uVar3 = 0xfffffffb;
      }
      softball();
    }
    else {
      func_0x0c4c8980(auStack_cc,0,0xb4);
      FUN_0c12a8bc(auStack_cc,0xb4,0x2cb6eee0,param_1);
      electronic(auStack_cc);
      uVar3 = 0xfffffffb;
    }
    return uVar3;
  }
  func_0x0c4c8980(auStack_cc,0,0xb4);
  FUN_0c12a8bc(auStack_cc,0xb4,0x2cb6ee5c,uVar2);
  electronic(auStack_cc);
  return 0;
}


