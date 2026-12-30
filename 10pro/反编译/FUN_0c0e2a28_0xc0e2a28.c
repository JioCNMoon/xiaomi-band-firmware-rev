// FUN_0c0e2a28 @ 0xc0e2a28  (thumb)

int FUN_0c0e2a28(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    FUN_0c124180(0x2cb241a8,0xc0,0);
  }
  else if (-(param_4 + (uint)CARRY4(param_5,param_3)) <
           (uint)(param_5 + param_3 <= *(uint *)(iVar4 + 0x10))) {
    uVar1 = *(uint *)(iVar4 + 0x18);
    lVar5 = (ulonglong)(uint)*(ushort *)(iVar4 + 0x20) * (ulonglong)param_3;
    uVar2 = (uint)lVar5;
    iVar3 = uVar2 + uVar1;
    lVar5 = FAn(iVar4 + 0x28,uVar1,iVar3,
                (uint)*(ushort *)(iVar4 + 0x20) * param_4 + (int)((ulonglong)lVar5 >> 0x20) +
                *(int *)(iVar4 + 0x1c) + (uint)CARRY4(uVar2,uVar1),0);
    if (lVar5 < 0) {
      FUN_0c130d20(3,0x2cb241cc,0x2ccbe2ec,iVar3,(int)lVar5);
      return -5;
    }
    do {
      iVar3 = FUN_0c111238(iVar4 + 0x28,param_2,param_5 * *(ushort *)(iVar4 + 0x20));
      if (-1 < iVar3) {
        return iVar3 / (int)(uint)*(ushort *)(iVar4 + 0x20);
      }
    } while (iVar3 == -4);
    FUN_0c130d20(3,0x2cb24240,0x2ccbe2ec,iVar3);
    return iVar3;
  }
  FUN_0c130d20(3,0x2cb2421c,0x2ccbe2ec);
  return -5;
}


