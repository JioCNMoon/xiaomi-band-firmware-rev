// FUN_0c2286a0 @ 0xc2286a0  (thumb)

undefined8
FUN_0c2286a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (((param_4 != -1) || (param_7 + 0x1fU != (uint)*(ushort *)(param_3 + 6))) ||
     (iVar6 = *(int *)(param_3 + 0x20), iVar6 == 0)) {
    FUN_0c228448(param_1);
    return 0x600000000;
  }
  uVar5 = *param_6;
  iVar4 = param_6[1];
  if (iVar4 + 0xbU < 0x12) {
    iVar6 = FUN_0c215610(param_1,iVar6,uVar5,iVar4);
  }
  else {
    iVar3 = FUN_0ca9d8dc(uVar5,iVar4 + 0x7ff8000c,0,0);
    if (iVar3 != 0) {
      uVar5 = 0;
      iVar4 = 0;
    }
    iVar6 = FUN_0c215610(param_1,iVar6,uVar5,iVar4);
  }
  if (iVar6 != 0) {
    piVar2 = *(int **)(iVar6 + 0x28);
    uVar1 = *(undefined8 *)(iVar6 + 0x28);
    if (0xfffffff4 < *(uint *)(iVar6 + 0x2c)) {
      *piVar2 = *piVar2 + 1;
    }
    return uVar1;
  }
  return 0x300000000;
}


