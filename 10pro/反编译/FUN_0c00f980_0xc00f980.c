// FUN_0c00f980 @ 0xc00f980  (FUN_0c3a2658)

undefined4
FUN_0c00f980(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    if (*(char *)(param_1 + 0xdf8) != param_5) {
      *(char *)(param_1 + 0xdf8) = param_5;
      func_0x0c0295c4(4,0x2009ef00,0x200a0623,(int)cRam2cd5489c,0x2009ef00,param_5,param_3);
      if (param_5 == '\x02') {
        if (*(char *)(param_1 + 0xdfa) == '\x05') {
          *(undefined1 *)(param_1 + 0xdfa) = 6;
        }
        cVar2 = *(char *)(param_1 + 0xdf9);
        bVar3 = cVar2 == '\x03';
        if (bVar3) {
          cVar2 = '\x04';
        }
        if (bVar3) {
          *(char *)(param_1 + 0xdf9) = cVar2;
        }
        func_0x0c02940c(param_1 + 0xdd8,0,0x20);
        *(undefined1 *)(param_1 + 0xe04) = 0;
        *(undefined4 *)(param_1 + 0xe08) = 0;
        *(undefined4 *)(param_1 + 0xe0c) = 0;
        *(undefined4 *)(param_1 + 0xe18) = 0;
        *(undefined4 *)(param_1 + 0xe1c) = 0;
        *(undefined4 *)(param_1 + 0xe20) = 0;
        *(undefined4 *)(param_1 + 0xe24) = 0;
        *(undefined2 *)(param_1 + 0xe28) = 0;
      }
    }
    uVar1 = 3;
  }
  return uVar1;
}


