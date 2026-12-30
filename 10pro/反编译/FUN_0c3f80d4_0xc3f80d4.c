// FUN_0c3f80d4 @ 0xc3f80d4  (thumb)

void FUN_0c3f80d4(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_0c142174();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uVar5 = (uint)uVar8;
  iVar1 = iVar4 * 3 + (uint)CARRY4(uVar5,uVar5) + (uint)CARRY4(uVar5 * 2,uVar5);
  lVar2 = (ulonglong)(uVar5 * 100) * 0x8d4fdf3b;
  uVar7 = iVar4 + iVar1 + (iVar1 * 0x20 | uVar5 * 3 >> 0x1b) + (uint)CARRY4(uVar5 * 3,uVar5 * 0x60)
                  + (uint)CARRY4(uVar5 * 99,uVar5);
  uVar6 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar2) + 0x83126e97;
  lVar3 = (ulonglong)uVar7 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar6 < 0x83126e97,uVar6);
  lVar2 = (ulonglong)(uVar5 * 100) * 0x83126e97;
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar5 = uVar6 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
  lVar2 = (ulonglong)uVar7 * 0x83126e97 + (ulonglong)CONCAT14(uVar5 < uVar6,uVar5);
  uRam2010bf8c = (uint)((ulonglong)lVar2 >> 0x20);
  uRam2010bf88 = (uint)lVar2 >> 9 | uRam2010bf8c * 0x800000;
  uRam2010bf8c = uRam2010bf8c >> 9;
  FUN_0c130d20(6,0x2cb85e50,0x2cc0f070,0x2cd18f1c,uRam2010bf88,uRam2010bf8c);
  return;
}


