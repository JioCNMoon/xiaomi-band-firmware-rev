// FUN_0c3f11a8 @ 0xc3f11a8  (thumb)

void FUN_0c3f11a8(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  
  FUN_0c130d20(4,0x2cb83f3c,0x2cb83de0,0x2cca6d64);
  FUN_0c3ee820(param_1,param_2);
  iVar1 = param_1[5];
  if (*(char *)(iVar1 + 0x150) == '\x02') {
    if (*(code **)(*param_1 + 0x3c) == (code *)&UNK_0c4b0e75) {
      if (param_1[2] != 0) {
        FUN_0c12aea0();
        iVar1 = param_1[5];
        param_1[2] = 0;
      }
    }
    else {
      (**(code **)(*param_1 + 0x3c))(param_1);
      iVar1 = param_1[5];
    }
  }
  func_0x0c4c8980(auStack_d0,0,0xc0);
  auStack_d0[0] = 5;
  uStack_c8 = 0x16;
  FUN_0c2297a0(*(undefined4 *)(iVar1 + 0x164),auStack_d0,uRam2cd463f0);
  FUN_0c130d20(4,0x2cb83f10,0x2cb83de0,0x2cca6d64,uStack_80,uStack_7c);
  return;
}


