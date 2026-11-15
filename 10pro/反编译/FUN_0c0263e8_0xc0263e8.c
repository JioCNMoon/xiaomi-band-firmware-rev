// FUN_0c0263e8 @ 0xc0263e8  (FUN_0c3a2658)

void FUN_0c0263e8(ushort *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char cStack_15;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = uRam2009dd71;
  uStack_10 = uRam2009dd75;
  uStack_c = uRam2009dd79;
  if ((byte)param_1[2] - 1 < 7) goto LAB_0c026418;
  func_0x0c028c48(0x11,0x2009dd19);
  uVar2 = 0x2f8;
  do {
    while( true ) {
      func_0x0c02933c(0x200b0791,uVar2,0x2009e32c);
LAB_0c026418:
      if (((*(byte *)((int)param_1 + 5) < 0x18) && ((byte)param_1[3] < 0x3c)) &&
         (*(byte *)((int)param_1 + 7) < 0x3c)) break;
      func_0x0c028c48(0x13,0x2009dd2f,*(byte *)((int)param_1 + 5),(byte)param_1[3],
                      *(byte *)((int)param_1 + 7));
      uVar2 = 0x2fc;
    }
    uVar4 = (uint)(byte)param_1[1];
    pbVar1 = (byte *)((int)param_1 + 3);
    if (uVar4 == 2) {
      uVar3 = (uint)*param_1;
      if ((((*param_1 & 3) == 0) && (param_1 = (ushort *)0x64, uVar3 % 100 != 0)) ||
         (param_1 = (ushort *)(uVar3 / 400), uVar3 % 400 == 0)) {
        uStack_14._0_2_ = CONCAT11(0x1d,(undefined1)uStack_14);
      }
LAB_0c02646e:
      if (((int)(uint)*pbVar1 <= (int)(&cStack_15)[uVar4]) && (*pbVar1 != 0)) {
        return;
      }
    }
    else if (uVar4 - 1 < 0xc) goto LAB_0c02646e;
    func_0x0c028c48(0x12,0x2009dd53);
    uVar2 = 0x308;
  } while( true );
}


