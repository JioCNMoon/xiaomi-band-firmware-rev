// FUN_0c64fa80 @ 0xc64fa80  (thumb)

void FUN_0c64fa80(int param_1,undefined8 *param_2)

{
  undefined1 auStack_260 [32];
  undefined1 auStack_240 [8];
  undefined8 uStack_238;
  undefined1 auStack_230 [512];
  undefined1 auStack_30 [32];
  
  FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca4c4);
  func_0x0c596e18(auStack_240,0,0x230);
  uStack_238 = *param_2;
  FUN_0ca4ecfc(auStack_230,param_2 + 1,0x200);
  FUN_0ca4ecfc(auStack_30,param_2 + 0x81,0x20);
  FUN_0c64eb9c(*(undefined4 *)(param_1 + 0x18),3,auStack_240);
  if ((*(char *)(param_1 + 3) != '\0') && (auStack_260[0] = 7, *(int *)(param_1 + 0x14) != 0)) {
    FUN_0ca4ef40(6,0,0x2cc54d84,0x2cdca6e0,7,0x2cc54df4);
    (**(code **)(param_1 + 0x14))(param_1,auStack_260);
  }
  return;
}


