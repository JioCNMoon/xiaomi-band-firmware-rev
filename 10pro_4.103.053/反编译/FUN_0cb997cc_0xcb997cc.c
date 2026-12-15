// FUN_0cb997cc @ 0xcb997cc  (thumb)

int FUN_0cb997cc(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = param_4;
  iVar2 = FUN_0cb92ac0(param_2);
  if (iVar2 == 0) {
    return 0;
  }
  do {
    param_1 = FUN_0cb93d30(iVar2,param_1,1);
    if (param_1 == 0) {
      return 0;
    }
    iVar4 = (uint)*(ushort *)(param_1 + 2) << 0x1c;
    if (iVar4 < 0) {
      iVar4 = FUN_0ca4ed90(param_1 + 6,0x2ce9d6ec,0xc,iVar4,uVar5);
      if ((iVar4 == 0) && (iVar4 = FUN_0ca4ed90(param_1 + 0x14,0x2ce9d6fa,2), iVar4 == 0)) {
        uVar1 = *(ushort *)(param_1 + 0x12);
        goto LAB_0cb997ea;
      }
      uVar3 = 0;
      if (param_3 == 0) {
        return param_1;
      }
    }
    else {
      uVar1 = *(ushort *)(param_1 + 6);
LAB_0cb997ea:
      uVar3 = (uint)uVar1;
      if (uVar3 == param_3) {
        return param_1;
      }
    }
    if (uVar3 == param_4) {
      return param_1;
    }
  } while( true );
}


