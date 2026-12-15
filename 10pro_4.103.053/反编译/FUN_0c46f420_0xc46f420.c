// FUN_0c46f420 @ 0xc46f420  (thumb)

void FUN_0c46f420(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c4a5db8(param_2);
  if (iVar1 != 0) {
    FUN_0c452fbc(param_1 + 0x80,0xb5,0,2);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 1;
    return;
  }
  iVar1 = FUN_0c4a5dec(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c43edf8(param_1,param_2);
    iVar4 = param_1 + 0x80;
    *(int *)(param_1 + 0x60) = iVar1;
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar2 = FUN_0c453f18(iVar4);
    uVar3 = FUN_0c453f60(iVar4);
    uVar2 = FUN_0c4abce0(iVar1,uVar2,uVar3);
    func_0x0c5964c0(uVar5,uVar2);
    FUN_0c43dd20(param_1,0xb5,iVar1,0);
    FUN_0c452fbc(iVar4,0xb5,iVar1,0);
    if (*(ushort *)(param_1 + 0x10) == 0) {
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 1;
      return;
    }
    iVar1 = (uint)*(ushort *)(param_1 + 0x10) * iVar1;
    func_0x0c597238(*(undefined4 *)(param_1 + 8),iVar1 / 100,0,iVar1 * 0x51eb851f);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 1;
    return;
  }
  uVar2 = FUN_0c4abaac(param_2);
  FUN_0c43dd20(param_1,0xb5,uVar2,1);
  FUN_0c452fbc(param_1 + 0x80,0xb5,uVar2,1);
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 1;
  return;
}


