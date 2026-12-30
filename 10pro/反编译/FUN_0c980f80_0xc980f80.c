// FUN_0c980f80 @ 0xc980f80  (thumb)

void FUN_0c980f80(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_3 != 0) && (param_4 >> 6 != 0)) {
    do {
      cVar1 = *(char *)(param_3 + param_2 * 0x40);
      FUN_0c130d20(6,0x2cca9bcc,0x2cca9bb8,0x2cdb9544,cVar1);
      if (cVar1 == '\x05') {
        uVar3 = 2;
        uVar2 = 0x2cca9b94;
LAB_0c980fac:
        if (bRam2013dc9c != uVar3) {
          FUN_0c130d20(6,0x2cca9bf4,0x2cca9bb8,0x2cdb9544,
                       *(undefined4 *)((uint)bRam2013dc9c * 4 + 0x2cdb95a4),uVar2);
          bRam2013dc9c = (byte)uVar3;
          FUN_0c981584(0xf,0x2013dc9c,0);
        }
      }
      else {
        if (cVar1 == '\x03') {
          uVar3 = 1;
          uVar2 = 0x2cca9ba4;
          goto LAB_0c980fac;
        }
        if (cVar1 == '\x04') {
          uVar3 = 3;
          uVar2 = 0x2cca9bb0;
          goto LAB_0c980fac;
        }
      }
      param_2 = param_2 + 1;
    } while (param_4 >> 6 != param_2);
  }
  return;
}


