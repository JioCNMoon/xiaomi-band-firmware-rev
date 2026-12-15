// FUN_0c6f72ac @ 0xc6f72ac  (thumb)

void FUN_0c6f72ac(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int aiStack_90 [3];
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (iRam20109b24 != 0) {
    func_0x0c596ec8();
    iRam20109b24 = 0;
  }
  if (cRam20109b10 == '\0') {
    FUN_0ca4ef40(3,0,0x2cc77a48,0x2cc0608c,0x2cdd4f04);
    return;
  }
  cRam20109b10 = 0;
  if (bRam20109bcc != 0) {
    if (iRam20109b28 == 0) {
      FUN_0ca4ef40(3,0,0x2cc77a64,0x2cc0608c,0x2cdd4f04);
      return;
    }
    if (((puRam20109af0 == (undefined4 *)0x0) ||
        (uVar1 = (*(code *)*puRam20109af0)(), puRam20109af0 == (undefined4 *)0x0)) ||
       ((*(code *)puRam20109af0[1])(aiStack_90,puRam20109af0,0), aiStack_90[0] == 0)) {
      FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd4f04);
      return;
    }
    uVar2 = FUN_0c6f559c(iRam20109b28,aiStack_90[0],uVar1,0x1e0);
    func_0x0c5973a8(uVar2,0);
    uVar3 = (uint)bRam20109bcc;
    uRam20109b44 = uVar2;
    if (uVar3 == 1) {
      func_0x0c595d30(aiStack_90);
      uStack_5c = 300;
      uStack_68 = 0x42d00000;
      aiStack_90[1] = 0xc6f4915;
      aiStack_90[0] = 0x20109b28;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x41c00000;
      uStack_84 = 0xc6f44cd;
      uStack_7c = 0xc6f44e5;
      func_0x0c597680(aiStack_90);
      goto LAB_0c6f71a4;
    }
    if (uVar3 - 2 < 2) {
      func_0x0c595d30(aiStack_90);
      uStack_68 = 0x42d00000;
      uStack_5c = 300;
      aiStack_90[0] = 0x20109b28;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x43b40000;
      aiStack_90[1] = 0xc6f4739;
      if (uVar3 == 2) {
        uStack_84 = 0xc6f44cd;
        uStack_7c = 0xc6f44e5;
        func_0x0c597680(aiStack_90);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc76fbc,0x2cc0608c,0x2cdd4e54);
        aiStack_90[1] = 0xc6f46e5;
        uStack_84 = 0xc6f44cd;
        uStack_7c = 0xc6f44e5;
        uStack_68 = 0;
        uStack_64 = 0xcf000000;
        uStack_60 = 0;
        uStack_5c = 500;
        func_0x0c597680(aiStack_90);
      }
      goto LAB_0c6f71a4;
    }
  }
  FUN_0c6f6d0c(iRam20109b28);
LAB_0c6f71a4:
                    /* WARNING: Could not recover jumptable at 0x0c6f71b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20109af8 + 0x38))(iRam20109af8,3);
  return;
}


