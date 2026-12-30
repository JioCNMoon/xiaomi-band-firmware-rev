// FUN_0c25a8bc @ 0xc25a8bc  (thumb)

void FUN_0c25a8bc(undefined2 *param_1)

{
  undefined1 auStack_a8 [36];
  undefined4 uStack_84;
  undefined4 uStack_74;
  
  func_0x0c4349c0(auStack_a8,0,0x98);
  if (*(char *)(param_1 + 4) != '\0') {
    uStack_74 = *(undefined4 *)(param_1 + 6);
  }
  uStack_84 = *(undefined4 *)(param_1 + 2);
  FUN_0c06b0e8(6,0x2c6b14a0,0x2c6bf31a,0x2c6b39b6,*param_1,uStack_84,uStack_74);
  FUN_0c26584c(*param_1,auStack_a8);
  return;
}


