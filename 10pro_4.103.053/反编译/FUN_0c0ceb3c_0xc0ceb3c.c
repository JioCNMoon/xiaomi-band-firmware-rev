// FUN_0c0ceb3c @ 0xc0ceb3c  (thumb)

undefined4
FUN_0c0ceb3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5
            ,char param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    if (param_6 == '\a') {
      *(undefined4 *)(param_1 + 8) = 0x1d4c;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a5e9e,(int)cRam2ce47c6c,0x200a4ac2);
      param_2 = extraout_r1;
    }
    if (*(byte *)(param_1 + 0x97e) - 3 < 2) {
      iVar4 = (int)cRam2ce47c6c;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a5eb1,iVar4,0x200a4ac2,param_6);
      if (param_6 != '\x04') {
        if (param_6 == '\n') {
          uVar1 = func_0x0c0eec04(param_3,param_4,1000000000,0);
          func_0x0c0eeacc(2,0x200a4ac2,0x200a5edb,(int)cRam2ce47c6a,0x200a4ac2,uVar1);
          param_5 = 10800000000000;
        }
        FUN_0c0c74ec(param_1,param_6);
        FUN_0c0c91e4(*(undefined1 *)(param_1 + 0x97e),extraout_r1_00,param_3,param_4,1);
        *(char *)(param_1 + 0xdf0) = param_6;
        FUN_0c0ca46c(param_1,extraout_r1_01,param_3,param_4,param_5);
        *(undefined1 *)(param_1 + 0x97e) = 1;
        if (((param_6 == '\a') && (*(char *)(param_1 + 0x10) == '\0')) &&
           (iVar3 = *(int *)(param_1 + 0x998), *(int *)(param_1 + 0x99c) != 0 || iVar3 != 0)) {
          iVar2 = FUN_0c0c7134(param_1);
          *(undefined1 *)(param_1 + 0x10) = 1;
          if (*(int *)(param_1 + 0x28) != 0) {
            func_0x0c0eeacc(4,0x200a4ac2,0x200a5ef2,iVar4,0x200a4ac2,iVar2 * 0x3c,iVar3 * 0x3c);
            FUN_0c0c9dc8(param_1,1);
            *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 0;
            func_0x0c0eeab4(0x393ba4b6,0x200a5f1c,1);
          }
        }
        if (*(int *)(param_1 + 0x990) == 0 && *(int *)(param_1 + 0x994) == 0) {
          FUN_0c0c6d90(param_1);
          return 8;
        }
        FUN_0c0c6d90(param_1);
        return 3;
      }
      uVar1 = func_0x0c0eec04(param_3,param_4,1000000000,0);
      func_0x0c0eeacc(2,0x200a4ac2,0x200a5ec5,(int)cRam2ce47c6a,0x200a4ac2,uVar1);
    }
    else if (*(byte *)(param_1 + 0x97e) == 2) {
      FUN_0c0c91e4(2,param_2,param_3,param_4,1);
      *(undefined1 *)(param_1 + 0x97e) = 1;
      *(undefined4 *)(param_1 + 0x980) = param_3;
      *(undefined4 *)(param_1 + 0x984) = param_4;
      FUN_0c0c74ec(param_1,param_6);
      if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
        (**(code **)(param_1 + 0x2c))(3);
        func_0x0c0eeacc(2,0x200a4ac2,0x200a5f26,(int)cRam2ce47c6a,0x200a4ac2);
      }
      FUN_0c0c7fc0(param_1);
      FUN_0c0c6d90(param_1);
    }
    uVar1 = 7;
  }
  return uVar1;
}


