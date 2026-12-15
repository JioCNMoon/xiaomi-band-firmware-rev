// FUN_0cb37f48 @ 0xcb37f48  (thumb)

int FUN_0cb37f48(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_234;
  undefined1 auStack_230 [260];
  undefined1 auStack_12c [2];
  undefined1 uStack_12a;
  char cStack_128;
  undefined1 uStack_123;
  undefined1 uStack_122;
  char cStack_121;
  undefined1 auStack_120 [252];
  
  if (param_1 == 0) {
    iVar3 = 0x39;
  }
  else if (param_4 == (undefined4 *)0x0) {
    iVar3 = 0x39;
  }
  else if (param_2 < 8) {
    iVar3 = 0x39;
  }
  else {
    uVar1 = FUN_0cb38c0c();
    uVar2 = FUN_0cb38c0c(param_1 + 4);
    uStack_234 = param_2 - 8;
    FUN_0c61c290(0x2cd1cbc8,0x2cd1c6c8,0x2ce9936c,0x11a,uVar1);
    FUN_0c61c290(0x2cd1cc08,0x2cd1c6c8,0x2ce9936c,0x11b,uVar2);
    if (uVar2 < 0x81) {
      if (uStack_234 < uVar2) {
        iVar3 = 0x39;
      }
      else {
        iVar3 = FUN_0cb37a56(uVar1);
        if (iVar3 == 0) {
          if (param_2 < 0xfb) {
            iVar3 = FUN_0c61af24();
            FUN_0c61c290(0x2cd1c6d8,0x2cd1c6c8,0x2ce9936c,0x130,iVar3);
            if (iVar3 == 0) {
              func_0x0cbbb510(auStack_12c,0,0x102);
              FUN_0cb37a3c(auStack_12c,4);
              FUN_0cb37a48(auStack_12c,4);
              uStack_12a = 1;
              uStack_123 = (undefined1)uVar1;
              uStack_122 = 1;
              cStack_121 = (char)param_2 + -4;
              func_0x0cbbb388(auStack_120,param_1 + 4,param_2 + -4);
              cStack_128 = (char)param_2 + '\x03';
              func_0x0cbbb510(auStack_230,0,0x102);
              iVar3 = FUN_0c61aff0(auStack_12c,param_2 + 8,auStack_230,0x102);
              FUN_0c61c290(0x2cd1cc4c,0x2cd1c6c8,0x2ce9936c,0x145,iVar3);
              if (iVar3 < 1) {
                iVar3 = -1;
              }
              else {
                FUN_0c61c290(0x2cd1cb38,0x2cd1c6c8,0x2ce9936c,0x14a,iVar3);
                if ((auStack_230[iVar3 + -2] == -0x70) && (auStack_230[iVar3 + -1] == '\0')) {
                  *param_4 = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c61c290(0x2cd1c7e4,0x2cd1c6c8,0x2ce9936c,0x14c,auStack_230[iVar3 + -2],
                               auStack_230[iVar3 + -1]);
                  iVar3 = -1;
                }
              }
              FUN_0c61afb0();
            }
            else {
              FUN_0c61c290(0x2cd1c71c,0x2cd1c6c8,0x2ce9936c,0x132,iVar3);
              iVar3 = 0x39;
            }
          }
          else {
            iVar3 = 0x39;
          }
        }
        else {
          iVar3 = FUN_0c61b1c8(uVar1,param_1 + 8,uVar2);
          if (iVar3 == 0) {
            *param_4 = 0;
          }
        }
      }
    }
    else {
      iVar3 = 0x39;
    }
  }
  return iVar3;
}


