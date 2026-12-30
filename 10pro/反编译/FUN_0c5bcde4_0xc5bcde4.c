// FUN_0c5bcde4 @ 0xc5bcde4  (thumb)

void FUN_0c5bcde4(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x2cbef9d0;
  }
  else {
    pcVar1 = *(char **)(param_1 + 0x18);
    if (pcVar1 != (char *)0x0) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        if (*pcVar1 == '\x05') {
          pcVar2 = pcVar1 + 8;
          switch(pcVar1[1]) {
          case '\0':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbef9f0);
            if (cRam2012018c == '\0') {
              FUN_0c5b77f8(pcVar2);
            }
            else {
              FUN_0c5b5d64(2);
              FUN_0c5b7788();
            }
            break;
          case '\x01':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefa04);
            if (cRam2012018c == '\0') {
              FUN_0c5b7ad0(pcVar2);
            }
            else {
              FUN_0c5b5d64(2);
            }
            break;
          case '\x02':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefa1c);
            FUN_0c5bc058(pcVar2);
            break;
          case '\x03':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefa30);
            FUN_0c5b7dbc(pcVar2);
            break;
          case '\x04':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefa44);
            FUN_0c5bc650(pcVar2);
            break;
          case '\x05':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefa60);
            FUN_0c5b832c(pcVar2);
            break;
          case '\x06':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefa7c);
            FUN_0c5b8358(pcVar2);
            break;
          case '\a':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefa98);
            FUN_0c5b8388(pcVar2);
            break;
          case '\b':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefab0);
            FUN_0c5b8484(pcVar2);
            break;
          case '\t':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefac8);
            FUN_0c5b84b0(pcVar2);
            break;
          case '\n':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefae0);
            FUN_0c5b84dc(pcVar2);
            break;
          case '\v':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefb14);
            FUN_0c5b9edc(pcVar2);
            break;
          case '\f':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefb38);
            FUN_0c5ba180(pcVar2);
            break;
          case '\r':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefb5c);
            FUN_0c5ba1e4(pcVar2);
            break;
          case '\x0e':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefb80);
            FUN_0c5bab98(pcVar2);
            break;
          default:
            FUN_0c130d20(4,0x2cbefc44,0x2cbe9948,0x2cd4041c);
            break;
          case '\x10':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefafc);
            FUN_0c5b854c(pcVar2);
            break;
          case '\x11':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefbec);
            FUN_0c5bafd8(pcVar2);
            break;
          case '\x12':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefc14);
            FUN_0c5bb0a4(pcVar2);
            break;
          case '\x13':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefc00);
            FUN_0c5bb054(pcVar2);
            break;
          case '\x14':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefc2c);
            FUN_0c5bb594(pcVar2);
            break;
          case '\x15':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefba4);
            FUN_0c5bab74();
            break;
          case '\x16':
            FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd4041c,0x2cbefbc8);
            FUN_0c5ba85c(pcVar2);
          }
        }
        else {
          FUN_0c130d20(3,0x2cb87abc,0x2cbe9948,0x2cd4041c);
        }
        return;
      }
      FUN_0c130d20(3,0x2cb8ced4,0x2cbe9948,0x2cd4041c);
      return;
    }
    uVar3 = 0x2cbef9dc;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd4041c,uVar3);
  return;
}


