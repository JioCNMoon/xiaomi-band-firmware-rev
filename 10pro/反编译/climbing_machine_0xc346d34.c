// climbing_machine @ 0xc346d34  (thumb)

undefined4 climbing_machine(int param_1,int param_2)

{
  byte abStack_14 [4];
  
  FUN_0c130d20(6,0x2cb6c938);
  FUN_0c346c9c(param_1,0x40,abStack_14);
  abStack_14[0] = abStack_14[0] & 0xf | 0x10;
  FUN_0c34694c(param_1,0x40,abStack_14);
  FUN_0c346c9c(param_1,0x7d,abStack_14);
  if (param_2 == 0) {
    q0FR(0,param_1 + 0x28);
    q0FR(0,param_1 + 0x168);
    abStack_14[0] = abStack_14[0] & 0xfb;
  }
  else {
    abStack_14[0] = abStack_14[0] | 4;
    if (*(char *)(param_1 + 0x60) == '\0') {
      FUN_0c14a59c(0,param_1 + 0x28,&UNK_0c407985,param_1,*(uint *)(param_1 + 0x50) / 100,0);
    }
    else {
      q0FR(0,param_1 + 0x28);
    }
  }
  FUN_0c34694c(param_1,0x7d,abStack_14);
  return 0;
}


