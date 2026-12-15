// _copy_value @ 0xc594f3d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _copy_value(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_44;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    return;
  }
  if ((param_3 == 0) || (iVar5 = func_0x0c597140(param_2,_DAT_0c594f74), iVar5 != 0)) {
    return;
  }
  iVar5 = func_0x0ca4803c(param_3);
  if (iVar5 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x23c) == 0) {
    return;
  }
  func_0x0ca4ef40(4,0,_DAT_0c56307c,_DAT_0c563078);
  if (*(char *)(*(int *)(param_1 + 0x23c) + 0x18) == '\x02') {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x244);
  if (iVar5 < 0) {
    iStack_28 = iVar5;
    func_0x0ca4ef40(3,0,_DAT_0c563084,_DAT_0c563078);
  }
  else {
    uVar1 = *(ushort *)(_DAT_0c563080 + 4);
    auStack_20[0] = 2;
    uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0x23c) + 0x1c);
    uVar3 = func_0x0c287554(iVar5,auStack_20,(uint)uVar1);
    if (uVar3 != uVar1) {
      puVar2 = (undefined4 *)func_0x0ca40254();
      uStack_24 = *puVar2;
      iStack_28 = -1;
      func_0x0ca4ef40(3,0,_DAT_0c563088,_DAT_0c563078);
    }
  }
  iVar5 = *(int *)(param_1 + 0x23c);
  *(undefined1 *)(iVar5 + 0x18) = 2;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  if (*(int *)(param_1 + 0x238) != 0) {
    func_0x0c5613e4();
  }
  iVar4 = func_0x0ca4fa14(0);
  iVar6 = *(int *)(param_1 + 0x250);
  iVar5 = *(int *)(param_1 + 0x248);
  if (iVar5 < 0) {
    auStack_78[0] = 0;
    iVar5 = func_0x0c287824(_DAT_0c562ac8,0,auStack_78,2,0);
    *(int *)(param_1 + 0x248) = iVar5;
    if (iVar5 < 0) {
      puVar2 = (undefined4 *)func_0x0ca40254();
      func_0x0ca4ef40(3,0,_DAT_0c562ad0,_DAT_0c562acc,iVar5,*puVar2);
      return;
    }
  }
  func_0x0c596e18(auStack_78,0,0x58);
  uStack_44 = 1;
  auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,3);
  uStack_70 = _DAT_0c562ac4;
  uVar1 = *(ushort *)(_DAT_0c562ac8 + 4);
  uStack_5c = 3;
  uStack_64 = 0;
  iStack_68 = iVar4;
  iStack_60 = iVar4 - iVar6;
  uVar3 = func_0x0c287554(iVar5,auStack_78,(uint)uVar1);
  if (uVar3 != uVar1) {
    puVar2 = (undefined4 *)func_0x0ca40254();
    func_0x0ca4ef40(3,0,_DAT_0c562ad4,_DAT_0c562acc,3,0xffffffff,*puVar2);
  }
  return;
}


