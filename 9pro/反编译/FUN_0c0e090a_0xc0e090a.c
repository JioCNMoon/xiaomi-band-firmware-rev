// FUN_0c0e090a @ 0xc0e090a  (thumb)

void FUN_0c0e090a(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(param_1 + 0x1c4);
  iVar7 = *param_6;
  if (*(int *)(iVar5 + 0x24) == 0) {
    uVar2 = *(uint *)(iVar5 + 0x2c);
    if (1 < uVar2) {
      uVar2 = 2;
    }
    uVar6 = param_7 - iVar7;
    if (uVar2 <= (uint)(param_7 - iVar7)) {
      uVar6 = uVar2;
    }
    uStack_28 = *(undefined4 *)(param_5 + iVar7 * 4);
    bVar8 = uVar6 != 2;
    uVar3 = uStack_28;
    if (bVar8) {
      uVar3 = *(undefined4 *)(iVar5 + 0x20);
    }
    if (bVar8) {
      uVar4 = 1;
      uStack_24 = uVar3;
    }
    else {
      uVar4 = *(undefined4 *)(param_5 + iVar7 * 4 + 4);
    }
    if (bVar8) {
      *(undefined4 *)(iVar5 + 0x24) = uVar4;
      uVar4 = uStack_24;
    }
    uStack_24 = uVar4;
    (**(code **)(iVar5 + 0xc))(param_1,param_2,*param_3,&uStack_28);
  }
  else {
    iVar1 = *(int *)(iVar5 + 0x28);
    bVar8 = *(char *)(param_1 + 0x29) == '\x10';
    if (bVar8) {
      iVar1 = *(int *)(param_1 + 0x70);
    }
    uVar6 = 1;
    if (bVar8) {
      iVar1 = iVar1 << 1;
    }
    FUN_0c0cea54(iVar5 + 0x20,0,param_5 + iVar7 * 4,0,1,iVar1);
    *(undefined4 *)(iVar5 + 0x24) = 0;
  }
  *param_6 = *param_6 + uVar6;
  *(uint *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x2c) - uVar6;
  if (*(int *)(iVar5 + 0x24) == 0) {
    *param_3 = *param_3 + 1;
  }
  return;
}


