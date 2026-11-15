//  @ 0xc445360  (thumb)

undefined4
FUN_0c445360(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    if (*(byte *)(param_1 + 0x95e) - 3 < 2) {
      func_0x0c18b3e0(4,0x2c75e582,0x2c7708d6,0x45,0x2c75e582,param_5);
      if (param_5 != '\x04') {
        if (param_5 == '\n') {
          uVar1 = 0x9229e000;
          uVar5 = 0x9d2;
          uVar2 = func_0x0c486a24(param_3,param_4,1000000000,0);
          func_0x0c18b3e0(2,0x2c75e582,0x2c770900,0x49,0x2c75e582,uVar2);
        }
        else {
          uVar1 = 0;
          uVar5 = 0;
        }
        func_0x0c406bdc(param_1,param_5);
        *(char *)(param_1 + 0xd80) = param_5;
        func_0x0c407518(param_1,extraout_r1,param_3,param_4,uVar1,uVar5);
        *(undefined1 *)(param_1 + 0x95e) = 1;
        if (((param_5 == '\a') && (*(char *)(param_1 + 8) == '\0')) &&
           (iVar4 = *(int *)(param_1 + 0x978), *(int *)(param_1 + 0x97c) != 0 || iVar4 != 0)) {
          iVar3 = func_0x0c403e18(param_1);
          *(undefined1 *)(param_1 + 8) = 1;
          if (*(int *)(param_1 + 0x20) != 0) {
            func_0x0c18b3e0(4,0x2c75e582,0x2c770917,0x45,0x2c75e582,iVar3 * 0x3c,iVar4 * 0x3c);
            (**(code **)(param_1 + 0x20))(2);
          }
        }
        if (*(int *)(param_1 + 0x970) != 0 || *(int *)(param_1 + 0x974) != 0) {
          return 3;
        }
        return 8;
      }
      uVar1 = func_0x0c486a24(param_3,param_4,1000000000,0);
      func_0x0c18b3e0(2,0x2c75e582,0x2c7708ea,0x49,0x2c75e582,uVar1);
    }
    else if (*(byte *)(param_1 + 0x95e) == 2) {
      *(undefined1 *)(param_1 + 0x95e) = 1;
      *(undefined4 *)(param_1 + 0x960) = param_3;
      *(undefined4 *)(param_1 + 0x964) = param_4;
      func_0x0c406bdc(param_1,param_5,param_3,1,param_1,param_2,param_3,param_4);
      if (*(code **)(param_1 + 0x24) != (code *)0x0) {
        (**(code **)(param_1 + 0x24))(3);
        func_0x0c18b3e0(2,0x2c75e582,0x2c770941,0x49,0x2c75e582);
      }
      func_0x0c40bd00(param_1);
    }
    uVar1 = 7;
  }
  return uVar1;
}


