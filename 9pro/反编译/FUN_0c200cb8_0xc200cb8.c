// FUN_0c200cb8 @ 0xc200cb8  (thumb)

undefined4 FUN_0c200cb8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_3c [2];
  undefined1 auStack_34 [28];
  
  puVar4 = auStack_3c;
  puVar6 = (undefined4 *)0x2c6923fc;
  puVar5 = puVar4;
  do {
    uVar1 = *puVar6;
    uVar3 = puVar6[1];
    puVar6 = puVar6 + 2;
    *puVar5 = uVar1;
    puVar5[1] = uVar3;
    puVar5 = puVar5 + 2;
  } while (puVar6 != (undefined4 *)0x2c69241c);
  *(undefined1 *)puVar5 = uRam2c69241c;
  iVar2 = func_0x0c434c78(0x200ca670,0x2c62996e);
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)0x200ca670;
  }
  func_0x0c4349f0(param_1,puVar4,0x21);
  *param_2 = 0x20;
  FUN_0c06b0e8(6,0x2c6923e1,0x2c69238a,0x2c694a0d,param_1);
  return 0;
}


