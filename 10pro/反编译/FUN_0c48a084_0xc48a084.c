// FUN_0c48a084 @ 0xc48a084  (thumb)

void FUN_0c48a084(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_19c;
  undefined4 uStack_19a;
  undefined4 uStack_196;
  undefined4 uStack_192;
  undefined4 uStack_18e;
  undefined4 uStack_18a;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  undefined2 uStack_14e;
  undefined4 uStack_14c;
  undefined2 *puStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined4 uStack_13c;
  
  uVar2 = param_1;
  FUN_0c130d20(6,0x2cba826c,0x2cba699c,0x2cd241bc,param_2,param_1);
  func_0x0c4c8980(auStack_160,0,0x150);
  uStack_158 = 4;
  auStack_160[0] = 0x160214;
  if (param_2 == 0) {
    uStack_14e = 3;
    iVar1 = FUN_0c48a79c(param_1,&uStack_184);
    if (iVar1 == 0) {
      uStack_13c = uStack_180;
      uStack_140 = 1;
      uStack_19c = 0x14;
      uStack_19a = *puStack_174;
      uStack_196 = puStack_174[1];
      uStack_192 = puStack_174[2];
      uStack_18e = puStack_174[3];
      uStack_18a = puStack_174[4];
      puStack_148 = &uStack_19c;
      uStack_14c = uStack_184;
      uStack_144 = uStack_170;
      FUN_0c130d20(6,0x2cba82c8,0x2cba699c,0x2cd241bc,uStack_180,uVar2);
      FUN_0c130d20(6,0x2cba82dc,0x2cba699c,0x2cd241bc,uStack_14c);
      goto LAB_0c48a0c4;
    }
    FUN_0c130d20(3,0x2cba8298,0x2cba699c,0x2cd241bc,param_1,uVar2);
    param_2 = 2;
  }
  uStack_150 = (undefined1)param_2;
  uStack_14e = 2;
  uStack_14c = param_1;
LAB_0c48a0c4:
  FUN_0c9e5204(auStack_160,0);
  return;
}


