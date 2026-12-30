// FUN_0c486e50 @ 0xc486e50  (thumb)

int FUN_0c486e50(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_2 == 0) {
LAB_0c486ea6:
    iVar5 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = param_2 + -1;
    do {
      while( true ) {
        iVar1 = iVar4 + iVar3;
        if (iVar1 < 0) {
          iVar1 = iVar1 + 1;
        }
        iVar5 = param_1 + (iVar1 >> 1) * 8;
        uVar6 = FUN_0c486e3c(iVar5);
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        if (param_2 + -1 != iVar2) break;
        if ((uint)uVar6 <= param_3) {
          return iVar5;
        }
LAB_0c486e9e:
        iVar3 = iVar2 + -1;
        if (iVar4 == iVar2) goto LAB_0c486ea6;
      }
      if (param_3 < (uint)uVar6) goto LAB_0c486e9e;
      uVar6 = FUN_0c486e3c(param_1 + (iVar1 >> 1) * 8 + 8);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20) + 1;
    } while ((int)uVar6 - 1U < param_3);
  }
  return iVar5;
}


