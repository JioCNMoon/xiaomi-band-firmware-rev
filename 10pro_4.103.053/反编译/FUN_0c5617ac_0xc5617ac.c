// FUN_0c5617ac @ 0xc5617ac  (thumb)

void FUN_0c5617ac(void)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  uVar3 = uStack_28;
  uVar2 = (ulonglong)uStack_30;
  uVar7 = (uint)(uVar2 * 1000000000);
  iVar1 = iStack_2c * 1000000000;
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  FUN_0ca61a5c(2,&uStack_30);
  uVar5 = uVar7 - uStack_28;
  uVar6 = uVar5 + uVar3;
  uVar4 = (uint)((ulonglong)uStack_30 * 1000000000);
  iRam20104330 = uVar6 - uVar4;
  iRam20104334 = ((((int)uVar3 >> 0x1f) +
                  (((iVar1 + (int)(uVar2 * 1000000000 >> 0x20)) - ((int)uStack_28 >> 0x1f)) -
                  (uint)(uVar7 < uStack_28)) + (uint)CARRY4(uVar5,uVar3)) -
                 (iStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20))) -
                 (uint)(uVar6 < uVar4);
  return;
}


