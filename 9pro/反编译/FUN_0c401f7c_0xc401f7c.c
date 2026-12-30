// FUN_0c401f7c @ 0xc401f7c  (thumb)

bool FUN_0c401f7c(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    func_0x0c4349c0(param_2,0,4,param_4,param_4);
    param_2[0x1c] = *(undefined1 *)(param_1 + 0x5c);
    *param_2 = *(undefined1 *)(param_1 + 0x40);
    param_2[1] = *(undefined1 *)(param_1 + 0x41);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x4c);
    param_2[0x10] = *(undefined1 *)(param_1 + 0x50);
    *(undefined2 *)(param_2 + 0x1e) = *(undefined2 *)(param_1 + 0x5e);
    param_2[0x20] = *(undefined1 *)(param_1 + 0x60);
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_2 + 0x2c) = uVar1;
  }
  return param_1 == 0;
}


