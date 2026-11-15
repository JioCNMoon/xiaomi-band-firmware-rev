// Read_Local_Extended_Features @ 0xc39776c  (FUN_0c3a2658)

void Read_Local_Extended_Features(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_c4 [12];
  int iStack_b8;
  char acStack_b4 [2];
  undefined2 uStack_b2;
  undefined1 auStack_b0 [164];
  
  func_0x0c70ddb8(auStack_c4,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  iVar1 = func_0x0c70eb1c(auStack_c4,0x2cdc3e04,acStack_b4);
  if (iVar1 == 0) {
    if (iStack_b8 == 0) {
      iStack_b8 = 0x2cb77080;
    }
    func_0x0c130d20(3,0x2cb77088,0x2cb767a4,iStack_b8);
    return;
  }
  func_0x0c130d20(7,0x2cb77098,0x2cb767a4,acStack_b4[0],uStack_b2);
  if (acStack_b4[0] == '\x05') {
    func_0x0c39749c(param_1,auStack_b0);
  }
  func_0x0c70ec84(0x2cdc3e04,acStack_b4);
  return;
}


