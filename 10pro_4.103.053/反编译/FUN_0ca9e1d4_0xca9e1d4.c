// FUN_0ca9e1d4 @ 0xca9e1d4  (thumb)

int FUN_0ca9e1d4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_2 != 0) {
    iVar3 = 0;
    iVar4 = param_2 + -1;
    do {
      while( true ) {
        iVar1 = iVar3 + iVar4;
        if (iVar1 < 0) {
          iVar1 = iVar1 + 1;
        }
        iVar5 = param_1 + (iVar1 >> 1) * 8;
        uVar6 = FUN_0ca9e1c0(iVar5);
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        if (param_2 + -1 == iVar2) break;
        if (param_3 < (uint)uVar6) goto LAB_0ca9e21e;
        uVar6 = FUN_0ca9e1c0(param_1 + (iVar1 >> 1) * 8 + 8);
        iVar3 = (int)((ulonglong)uVar6 >> 0x20) + 1;
        if (param_3 <= (int)uVar6 - 1U) {
          return iVar5;
        }
      }
      if ((uint)uVar6 <= param_3) {
        return iVar5;
      }
LAB_0ca9e21e:
      iVar4 = iVar2 + -1;
    } while (iVar3 != iVar2);
  }
  return 0;
}


