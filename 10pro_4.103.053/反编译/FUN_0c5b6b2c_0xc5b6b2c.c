// FUN_0c5b6b2c @ 0xc5b6b2c  (thumb)

void FUN_0c5b6b2c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [36];
  
  if (param_2 != 0x31) {
    if (param_2 == 0x32) {
      FUN_0ca4ef40(6,0,0x2cc38504,0x2cc37ff0);
      iVar2 = FUN_0c5b64f0(param_1);
      if (iVar2 != 0) {
        func_0x0c596e18(auStack_30,0,0x20);
        auStack_30[0] = 2;
        FUN_0c287554(*(undefined4 *)(param_1 + 8),auStack_30,uRam2ce0a7c4);
        FUN_0ca4ef40(6,0,0x2cc38518,0x2cc37ff0);
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc384f0,0x2cc37ff0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  uVar1 = FUN_0c5a217c();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}


