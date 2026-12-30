// FUN_0c0e2980 @ 0xc0e2980  (thumb)

int FUN_0c0e2980(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    uVar6 = FUN_0c124180(0x2cb241a8,0xf6,0);
    func_0x0c4c8db0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),unaff_r4 * iVar4);
    return unaff_r4;
  }
  lVar5 = (ulonglong)(uint)*(ushort *)(iVar4 + 0x20) * (ulonglong)param_3;
  uVar2 = (uint)lVar5;
  uVar1 = *(uint *)(iVar4 + 0x18);
  iVar3 = uVar2 + uVar1;
  uVar7 = 0;
  lVar5 = FAn(iVar4 + 0x28,uVar1,iVar3,
              (uint)*(ushort *)(iVar4 + 0x20) * param_4 + (int)((ulonglong)lVar5 >> 0x20) +
              *(int *)(iVar4 + 0x1c) + (uint)CARRY4(uVar2,uVar1),0);
  uVar8 = (undefined4)lVar5;
  if (lVar5 < 0) {
    FUN_0c130d20(3,0x2cb241cc,0x2ccbe2f8,iVar3,uVar8);
    uVar7 = uVar8;
  }
  do {
    iVar3 = FUN_0c1125d4(iVar4 + 0x28,param_2,param_5 * (uint)*(ushort *)(iVar4 + 0x20));
    if (-1 < iVar3) {
      return iVar3 / (int)(uint)*(ushort *)(iVar4 + 0x20);
    }
  } while (iVar3 == -4);
  FUN_0c130d20(3,0x2cb241f8,0x2ccbe2f8,iVar3,uVar7);
  return iVar3;
}


