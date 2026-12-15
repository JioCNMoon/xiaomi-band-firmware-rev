// miwear_start_rtc_alarm @ 0xc62ceed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_start_rtc_alarm(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_1c;
  int iStack_18;
  
  uVar4 = _DAT_0c62cf60;
  iVar9 = param_2 + 4;
  func_0x0ca4ef40(6,0,_DAT_0c62cf68,_DAT_0c62cf64,_DAT_0c62cf60,param_1,param_2 + 0x44,iVar9);
  iStack_1c = 0;
  iVar6 = func_0x0c37ae24(&iStack_1c,param_2 + 0x44,0xb);
  iVar7 = iVar6;
  iVar8 = iStack_1c;
  func_0x0ca4ef40(6,0,_DAT_0c62cf70,_DAT_0c62cf64,_DAT_0c62cf6c,iVar6,iStack_1c);
  iVar2 = _DAT_0c62cedc;
  puVar1 = _DAT_0c62ced8;
  if ((iVar6 != 0) || (iStack_18 = iStack_1c, iStack_1c == 0)) {
    func_0x0ca4ef40(4,0,_DAT_0c62cf74,_DAT_0c62cf64,uVar4,iVar7,iVar8,iVar9);
    return;
  }
  *_DAT_0c62ced4 = 0;
  *puVar1 = 0;
  func_0x0c62ea54(0,0);
  if ((*(char *)(iVar2 + 0x101) != '\0') && (iVar7 = func_0x0c62d084(), iVar7 != 0)) {
    func_0x0c62e704(0);
  }
  func_0x0c861ff8(_DAT_0c62cee0,9);
  if (*(int *)(iVar2 + 0x130) != 0) {
    func_0x0ca57f88();
    *(undefined4 *)(iVar2 + 0x130) = 0;
  }
  iVar7 = *(int *)(iVar2 + 0x128);
  iVar8 = *(int *)(iVar2 + 300);
  if (0 < iVar7) {
    iVar6 = 0;
    do {
      if (iVar8 == 0) goto LAB_0c62ce62;
      while (*(int *)(iVar8 + iVar6 * 4) == 0) {
        iVar6 = iVar6 + 1;
        if (iVar7 <= iVar6) goto LAB_0c62ceb2;
      }
      func_0x0ca57f88();
      *(undefined4 *)(*(int *)(iVar2 + 300) + iVar6 * 4) = 0;
      iVar7 = *(int *)(iVar2 + 0x128);
      iVar6 = iVar6 + 1;
      iVar8 = *(int *)(iVar2 + 300);
    } while (iVar6 < iVar7);
  }
LAB_0c62ceb2:
  if (iVar8 != 0) {
    func_0x0ca57f88(iVar8);
    *(undefined4 *)(iVar2 + 300) = 0;
  }
LAB_0c62ce62:
  *(undefined4 *)(iVar2 + 0x128) = 0;
  func_0x0c62bc2c();
  func_0x0c596e18(_DAT_0c62cedc,0,0x138);
  puVar3 = _DAT_0c62cee8;
  *_DAT_0c62cee4 = 0;
  *puVar3 = 0;
  puVar1 = _DAT_0c62e378;
  func_0x0c868ce0(*_DAT_0c62e378);
  puVar5 = _DAT_0c62e37c;
  *puVar1 = 0;
  *puVar5 = 0;
  return;
}


