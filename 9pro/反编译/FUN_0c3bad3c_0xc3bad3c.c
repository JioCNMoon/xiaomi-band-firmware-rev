//  @ 0xc3bad3c  (thumb)

void FUN_0c3bad3c(int param_1,undefined4 param_2,int param_3,short param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  short unaff_r10;
  short unaff_r11;
  
  do {
    *(short *)(unaff_r7 + 0x36) = param_4 + (short)param_3;
    func_0x0c1c3df4(param_1);
    func_0x0c1bab84();
    *(undefined2 *)(unaff_r7 + 0x38) = *(undefined2 *)(unaff_r4 + 0x7e);
    *(undefined2 *)(unaff_r7 + 0x3a) = *(undefined2 *)(unaff_r4 + 0x84);
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    *(int *)(unaff_r9 + 0xc) = unaff_r7 + 0x28;
    func_0x0c1c6378();
    unaff_r11 = unaff_r11 +
                (ushort)((uint)(*(int *)(unaff_r7 + 0x24) << 0xb) >> 0x15) +
                (short)*(undefined4 *)(unaff_r7 + 8);
    while( true ) {
      do {
        while( true ) {
          unaff_r8 = unaff_r8 + 1;
          if (*(int *)(unaff_r7 + 4) <= unaff_r8) {
            *(undefined4 *)(unaff_r9 + 0xc) = *(undefined4 *)(unaff_r7 + 0x14);
            return;
          }
          iVar4 = FUN_0c3b385c();
          if (iVar4 != 0) break;
          unaff_r11 = unaff_r11 + *(short *)(unaff_r4 + 0x7c) / 2;
        }
        uVar5 = func_0x0c1c1780();
      } while (1 < uVar5);
      iVar4 = func_0x0c1c4020(iVar4,unaff_r7 + 0x24);
      if (iVar4 == 1) break;
      unaff_r11 = unaff_r11 + *(short *)(unaff_r4 + 0x7c) / 2;
    }
    uVar1 = *(undefined2 *)(unaff_r4 + 0x84);
    uVar2 = *(undefined2 *)(unaff_r4 + 0x7e);
    *(short *)(unaff_r7 + 0x22) = (short)*(undefined4 *)(unaff_r7 + 0x10);
    *(short *)(unaff_r7 + 0x20) = unaff_r11;
    func_0x0c1d8058(unaff_r7 + 0x20,uVar2,uVar1,unaff_r7 + 0x1c);
    sVar3 = *(short *)(unaff_r7 + 0x20) - (short)*(undefined4 *)(unaff_r7 + 0xc);
    *(short *)(unaff_r7 + 0x30) = sVar3;
    *(ushort *)(unaff_r7 + 0x34) =
         sVar3 + ((ushort)((uint)(*(int *)(unaff_r7 + 0x24) << 0xb) >> 0x15) - 1);
    param_4 = *(short *)(unaff_r7 + 0x22) - unaff_r10;
    param_3 = (((uint)*(ushort *)(unaff_r7 + 0x26) << 0x10) >> 0x15) - 1;
    *(short *)(unaff_r7 + 0x32) = param_4;
    param_1 = unaff_r7 + 0x38;
  } while( true );
}


