// FUN_0c1237c8 @ 0xc1237c8  (thumb)

undefined8 FUN_0c1237c8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  iVar1 = *(int *)(param_1 + 0x40);
  iVar3 = *(int *)(param_1 + 0x44);
  if ((int)(uint)(iVar1 == 0) <= iVar3) {
    lVar6 = FUN_0c486984(iVar1 + -1,iVar3 - (uint)(iVar1 == 0),3,0);
    uVar2 = (uint)(lVar6 + 1);
    uVar5 = uVar2 * 4;
    uVar4 = (int)((ulonglong)(lVar6 + 1) >> 0x20) * 4 | uVar2 >> 0x1e;
    uVar7 = FUN_0c486984(uVar5 - 1,uVar4 - (uVar5 == 0),0x4c,0);
    uVar2 = (uint)uVar7;
    iVar1 = uVar2 * 2 + uVar5;
    iVar3 = uVar4 + (int)((ulonglong)uVar7 >> 0x20) * 2 + (uint)CARRY4(uVar2,uVar2) +
                    (uint)CARRY4(uVar2 * 2,uVar5);
  }
  return CONCAT44(iVar3,iVar1);
}


