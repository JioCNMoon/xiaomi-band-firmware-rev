// FUN_0c36f394 @ 0xc36f394  (thumb)

void FUN_0c36f394(void)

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
  FUN_0c141fe0(0,&uStack_30);
  uVar3 = uStack_28;
  uVar2 = (ulonglong)uStack_30;
  uVar7 = (uint)(uVar2 * 1000000000);
  iVar1 = iStack_2c * 1000000000;
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  FUN_0c141fe0(1,&uStack_30);
  uVar5 = uVar7 - uStack_28;
  uVar6 = uVar5 + uVar3;
  uVar4 = (uint)((ulonglong)uStack_30 * 1000000000);
  iRam2010a6f8 = uVar6 - uVar4;
  iRam2010a6fc = ((((int)uVar3 >> 0x1f) +
                  (((iVar1 + (int)(uVar2 * 1000000000 >> 0x20)) - ((int)uStack_28 >> 0x1f)) -
                  (uint)(uVar7 < uStack_28)) + (uint)CARRY4(uVar5,uVar3)) -
                 (iStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20))) -
                 (uint)(uVar6 < uVar4);
  return;
}


