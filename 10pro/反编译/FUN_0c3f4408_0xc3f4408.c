// FUN_0c3f4408 @ 0xc3f4408  (FUN_0c3a2658)

void FUN_0c3f4408(int param_1,undefined8 *param_2)

{
  undefined1 auStack_260 [32];
  undefined1 auStack_240 [8];
  undefined8 uStack_238;
  undefined1 auStack_230 [512];
  undefined1 auStack_30 [32];
  
  func_0x0c5ed170(3,0x2cb84c0c,0x2cd188f0);
  func_0x0c4c8980(auStack_240,0,0x230);
  uStack_238 = *param_2;
  func_0x0c130ab8(auStack_230,param_2 + 1,0x200);
  func_0x0c130ab8(auStack_30,param_2 + 0x81,0x20);
  FUN_0c3f3580(*(undefined4 *)(param_1 + 0x18),3,auStack_240);
  if ((*(char *)(param_1 + 3) != '\0') && (auStack_260[0] = 7, *(int *)(param_1 + 0x14) != 0)) {
    func_0x0c5ed170(3,0x2cb84c34,0x2cd18af4,7,0x2cb84d38);
    (**(code **)(param_1 + 0x14))(param_1,auStack_260);
  }
  return;
}


