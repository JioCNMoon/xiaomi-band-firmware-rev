// miwear_start_rtc_alarm_3 @ 0xc62ceec  (thumb)

void miwear_start_rtc_alarm_3(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_1c;
  int iStack_18;
  
  iVar3 = param_2 + 4;
  FUN_0ca4ef40(6,0,0x2cc4e840,0x2cc4e0d8,0x2cdc7790,param_1,param_2 + 0x44,iVar3);
  iStack_1c = 0;
  iVar1 = FUN_0c37ae24(&iStack_1c,param_2 + 0x44,0xb);
  iVar2 = iVar1;
  iVar4 = iStack_1c;
  FUN_0ca4ef40(6,0,0x2cc4e63c,0x2cc4e0d8,0x2cdc777c,iVar1,iStack_1c);
  if ((iVar1 != 0) || (iStack_1c == 0)) {
    FUN_0ca4ef40(4,0,0x2cc4e880,0x2cc4e0d8,0x2cdc7790,iVar2,iVar4,iVar3);
    return;
  }
  iStack_18 = iStack_1c;
  uRam20106488 = 0;
  uRam2010648c = 0;
  FUN_0c62ea54(0,0);
  if ((cRam20106591 != '\0') && (iVar2 = FUN_0c62d084(), iVar2 != 0)) {
    FUN_0c62e704(0);
  }
  FUN_0c861ff8(0x20106491,9);
  if (iRam201065c0 != 0) {
    FUN_0ca57f88();
    iRam201065c0 = 0;
  }
  if (0 < iRam201065b8) {
    iVar2 = 0;
    do {
      if (iRam201065bc == 0) goto LAB_0c62ce62;
      while (*(int *)(iRam201065bc + iVar2 * 4) == 0) {
        iVar2 = iVar2 + 1;
        if (iRam201065b8 <= iVar2) goto LAB_0c62ceb2;
      }
      FUN_0ca57f88();
      *(undefined4 *)(iRam201065bc + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iRam201065b8);
  }
LAB_0c62ceb2:
  if (iRam201065bc != 0) {
    FUN_0ca57f88(iRam201065bc);
    iRam201065bc = 0;
  }
LAB_0c62ce62:
  iRam201065b8 = 0;
  FUN_0c62bc2c();
  func_0x0c596e18(0x20106490,0,0x138);
  uRam20106485 = 0;
  uRam20106484 = 0;
  FUN_0c868ce0(uRam201066d0);
  uRam201066d0 = 0;
  uRam201066cc = 0;
  return;
}


