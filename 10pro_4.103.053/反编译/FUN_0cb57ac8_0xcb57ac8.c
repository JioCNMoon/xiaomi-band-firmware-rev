// FUN_0cb57ac8 @ 0xcb57ac8  (thumb)

undefined4 FUN_0cb57ac8(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_2a [6];
  
  iVar5 = 0;
  do {
    sVar1 = (short)iVar5;
    if (param_2 <= sVar1) {
      return 1;
    }
    iVar8 = iVar5 * 6 + param_1;
    for (iVar7 = iVar5; (short)iVar7 < param_2; iVar7 = iVar7 + 1) {
      iVar3 = (int)*(short *)(iVar8 + iVar7 * 2) << 0xf;
      sVar2 = sVar1;
      while( true ) {
        sVar2 = sVar2 + -1;
        iVar6 = (int)sVar2;
        if (iVar6 == -1) break;
        iVar3 = iVar3 + (int)*(short *)(iVar8 + iVar6 * 2) *
                        (int)*(short *)(param_1 + iVar7 * 6 + iVar6 * 2) * -4;
      }
      if ((int)(short)iVar7 == (int)sVar1) {
        if (iVar3 < 1) {
          return 0;
        }
        uVar4 = FUN_0cb58138(iVar3,auStack_2a);
        *(short *)(param_3 + iVar5 * 2) = (short)((uint)uVar4 >> 0x10);
        *(ushort *)(param_4 + iVar5 * 2) = (ushort)uVar4 >> 1;
      }
      else {
        sVar2 = *(short *)(param_3 + iVar5 * 2);
        *(short *)(param_1 + iVar5 * 2 + iVar7 * 6) =
             (sVar2 * (short)((uint)iVar3 >> 0x10) +
              (short)((iVar3 >> 0x10) * (int)*(short *)(param_4 + iVar5 * 2) >> 0xf) +
             (short)((int)(short)((ushort)iVar3 >> 1) * (int)sVar2 >> 0xf)) * 2;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


