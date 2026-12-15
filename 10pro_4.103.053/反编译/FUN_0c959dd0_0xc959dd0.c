// FUN_0c959dd0 @ 0xc959dd0  (thumb)

uint FUN_0c959dd0(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_4a = 0x40;
  iVar1 = *(int *)(param_1 + 0x20);
  uStack_4c = *(undefined2 *)(iVar1 + 8);
  puStack_48 = &uStack_51;
  uStack_50 = *(undefined4 *)(iVar1 + 0xc);
  uStack_44 = 1;
  uStack_38 = *(undefined4 *)(iVar1 + 0xc);
  uStack_34 = *(undefined2 *)(iVar1 + 8);
  uStack_2c = 1;
  uStack_32 = 1;
  iVar3 = 0;
  uStack_51 = param_2;
  uStack_30 = param_3;
  while (uVar2 = FUN_0c94b950(iVar1 + 4,&uStack_50,2), (int)uVar2 < 0) {
    FUN_0c94b9c0(*(int *)(param_1 + 0x20) + 4);
    FUN_0ca6a218(1);
    FUN_0ca4ef40(3,0,0x2ccea5e0,0x2ce0de70,0x2cbd7268,uVar2,iVar3);
    if (iVar3 + 1 == 3) break;
    iVar1 = *(int *)(param_1 + 0x20);
    iVar3 = iVar3 + 1;
  }
  return uVar2 & (int)uVar2 >> 0x1f;
}


