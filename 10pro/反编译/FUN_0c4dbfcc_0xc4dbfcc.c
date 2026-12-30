// FUN_0c4dbfcc @ 0xc4dbfcc  (thumb)

void FUN_0c4dbfcc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 6) != 0) {
    uVar4 = 0;
    do {
      while( true ) {
        iVar2 = FUN_0c4df838(*(int *)(param_2 + 10) + uVar4 * 0xc);
        if (iVar2 == 0) break;
        *(uint *)(*(int *)(param_2 + 10) + uVar4 * 0xc + 4) = (uint)*(ushort *)(iVar2 + 0x14);
        FUN_0c4da5d0(param_1,iVar2,*(int *)(param_2 + 10) + uVar4 * 0xc);
        uVar4 = uVar4 + 1 & 0xffff;
        if (*(uint *)(param_2 + 6) <= uVar4) goto LAB_0c4dc022;
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < *(uint *)(param_2 + 6));
  }
LAB_0c4dc022:
  iVar2 = FUN_0c4df7b8(*(uint *)(param_2 + 2) & 0xff);
  uVar1 = FUN_0c4df7f8(*(uint *)(param_2 + 2) & 0xff);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbb9668,0x2cb7aa24,0x2cd2a1ac,param_4);
  }
  else if ((*(int *)(param_2 + 6) != 0) && (uVar1 != 0)) {
    uVar4 = 0;
    uVar5 = 0;
    do {
      iVar3 = FUN_0c4df838(*(int *)(param_2 + 10) + uVar5 * 0xc);
      if (iVar3 == 0) {
        iVar3 = iVar2 + uVar4 * 0x1c;
        *(uint *)(*(int *)(param_2 + 10) + uVar5 * 0xc + 4) = (uint)*(ushort *)(iVar3 + 0x14);
        uVar4 = uVar4 + 1 & 0xffff;
        FUN_0c4da5d0(param_1,iVar3,*(int *)(param_2 + 10) + uVar5 * 0xc);
      }
      uVar5 = uVar5 + 1 & 0xffff;
    } while ((uVar5 < *(uint *)(param_2 + 6)) && (uVar4 < uVar1));
  }
  return;
}


