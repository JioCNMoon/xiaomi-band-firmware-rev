// FUN_0c0089f4 @ 0xc0089f4  (thumb)

void FUN_0c0089f4(ushort *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char cStack_15;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = uRam20080d20;
  uStack_10 = uRam20080d24;
  uStack_c = uRam20080d28;
  if ((byte)param_1[2] - 1 < 7) goto LAB_0c008a24;
  BreamLtoData_Init(0x11,0x20080cc8);
  uVar2 = 0x2f7;
  do {
    while( true ) {
      func_0x0c00b744(0x20080fb8,uVar2,0x200804fd);
LAB_0c008a24:
      if (((*(byte *)((int)param_1 + 5) < 0x18) && ((byte)param_1[3] < 0x3c)) &&
         (*(byte *)((int)param_1 + 7) < 0x3c)) break;
      BreamLtoData_Init(0x13,0x20080cde,*(byte *)((int)param_1 + 5),(byte)param_1[3],
                        *(byte *)((int)param_1 + 7));
      uVar2 = 0x2fb;
    }
    uVar4 = (uint)(byte)param_1[1];
    pbVar1 = (byte *)((int)param_1 + 3);
    if (uVar4 == 2) {
      uVar3 = (uint)*param_1;
      if ((((*param_1 & 3) == 0) && (param_1 = (ushort *)0x64, uVar3 % 100 != 0)) ||
         (param_1 = (ushort *)(uVar3 / 400), uVar3 % 400 == 0)) {
        uStack_14._0_2_ = CONCAT11(0x1d,(undefined1)uStack_14);
      }
LAB_0c008a7a:
      if (((int)(uint)*pbVar1 <= (int)(&cStack_15)[uVar4]) && (*pbVar1 != 0)) {
        return;
      }
    }
    else if (uVar4 - 1 < 0xc) goto LAB_0c008a7a;
    BreamLtoData_Init(0x12,0x20080d02);
    uVar2 = 0x307;
  } while( true );
}


