// FUN_0c8fa92c @ 0xc8fa92c  (thumb)

void FUN_0c8fa92c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7)

{
  uint uVar1;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [24];
  undefined1 uStack_3c;
  
  if (cRam20118fa1 != '\0') {
    func_0x0c596e18(auStack_70,0,0x58);
    uVar1 = param_7;
    if (5 < param_7) {
      uVar1 = 6;
    }
    auStack_70[0] = 5;
    uStack_58 = param_5;
    uStack_3c = (undefined1)uVar1;
    uStack_68 = param_1;
    uStack_60 = param_3;
    uStack_5c = param_4;
    if (param_7 != 0) {
      func_0x0c595e30(auStack_54,param_6,uVar1 << 2);
    }
    FUN_0c8fa098(auStack_70);
  }
  return;
}


