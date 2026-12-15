// FUN_0c0c81a4 @ 0xc0c81a4  (thumb)

void FUN_0c0c81a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xe39) == '\x03') {
    FUN_0c0c7fa0();
    *(undefined4 *)(param_1 + 0xe48) = 0;
    *(undefined4 *)(param_1 + 0xe4c) = 0;
    *(undefined4 *)(param_1 + 0xe58) = 0;
    *(undefined4 *)(param_1 + 0xe5c) = 0;
    *(undefined1 *)(param_1 + 0xe39) = 4;
    *(undefined4 *)(param_1 + 0xe70) = param_3;
    *(undefined4 *)(param_1 + 0xe74) = param_4;
    if (*(code **)(param_1 + 0xe3c) != (code *)0x0) {
      (**(code **)(param_1 + 0xe3c))(4,*(undefined4 *)(param_1 + 0xe50));
    }
    *(undefined1 *)(param_1 + 0xe44) = 0;
    func_0x0c0eea04(param_1 + 0xe18,0,0x20);
    uVar1 = func_0x0c0eec04(param_3,param_4,1000000000,0);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4c67,(int)cRam2ce47c6c,0x200a4ac2,param_5,uVar1);
  }
  return;
}


