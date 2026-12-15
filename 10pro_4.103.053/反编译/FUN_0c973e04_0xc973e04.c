// FUN_0c973e04 @ 0xc973e04  (thumb)

uint FUN_0c973e04(undefined4 param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  if (cRam2011c1d4 == '\0') {
    uStack_3c = 0xc3;
    uVar1 = FUN_0c977798(0);
    uVar5 = FUN_0c9776a0(&uStack_3c,1);
    uVar2 = FUN_0c977694(1);
    uVar3 = FUN_0c977798(1);
    uVar6 = FUN_0c977694(2);
    uVar6 = uVar1 | uVar5 | uVar2 | uVar3 | uVar6;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar6 = 0;
  }
  if ((param_2 != (undefined2 *)0x0) && (param_3 != 0)) {
    uVar5 = param_3 << 1;
    uStack_38 = (undefined1)uVar5;
    uStack_3a = (undefined1)param_1;
    uStack_39 = (undefined1)(uVar5 >> 8);
    uStack_3b = (undefined1)((uint)param_1 >> 8);
    uStack_3c = 0xf0;
    uVar1 = FUN_0c977798(0);
    uStack_36 = (undefined1)*param_2;
    uStack_37 = (undefined1)((ushort)*param_2 >> 8);
    if (param_3 != 1) {
      uStack_34 = (undefined1)param_2[1];
      uStack_35 = (undefined1)((ushort)param_2[1] >> 8);
      if (param_3 != 2) {
        uStack_32 = (undefined1)param_2[2];
        uStack_33 = (undefined1)((ushort)param_2[2] >> 8);
        if (param_3 != 3) {
          uStack_30 = (undefined1)param_2[3];
          uStack_31 = (undefined1)((ushort)param_2[3] >> 8);
          if (param_3 != 4) {
            uStack_2e = (undefined1)param_2[4];
            uStack_2f = (undefined1)((ushort)param_2[4] >> 8);
            if (param_3 != 5) {
              uStack_2c = (undefined1)param_2[5];
              uStack_2d = (undefined1)((ushort)param_2[5] >> 8);
              if (param_3 != 6) {
                uStack_2a = (undefined1)param_2[6];
                uStack_2b = (undefined1)((ushort)param_2[6] >> 8);
                if (param_3 != 7) {
                  uStack_28 = (undefined1)param_2[7];
                  uStack_29 = (undefined1)((ushort)param_2[7] >> 8);
                  if (param_3 != 8) {
                    uStack_26 = (undefined1)param_2[8];
                    uStack_27 = (undefined1)((ushort)param_2[8] >> 8);
                    if (param_3 != 9) {
                      uStack_25 = (undefined1)((ushort)param_2[9] >> 8);
                      uStack_24 = (undefined1)param_2[9];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar5 = FUN_0c9776a0(&uStack_3c,(uVar5 & 0xffff) + 5 & 0xffff);
    uVar2 = FUN_0c977694(1);
    uVar3 = FUN_0c977798(1);
    uVar4 = FUN_0c977694(2);
    return uVar4 | uVar5 | uVar2 | uVar1 | uVar3 | uVar6;
  }
  return uVar6 | 1;
}


