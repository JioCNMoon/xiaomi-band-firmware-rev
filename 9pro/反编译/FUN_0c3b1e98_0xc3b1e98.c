// FUN_0c3b1e98 @ 0xc3b1e98  (thumb)

int FUN_0c3b1e98(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_68 [16];
  undefined4 *puStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar1 = sys_go_back_event();
  if (iVar1 != 0) {
    piVar4 = (int *)param_3[1];
    iVar1 = *piVar4;
    iVar2 = piVar4[1];
    if (((iVar1 == 0x400000 && iVar2 == 0) || (iVar1 == 0x800000 && iVar2 == 0)) ||
       (iVar1 == 0x200000 && iVar2 == 0)) {
      iVar1 = *piVar4;
      iVar2 = piVar4[1];
      iVar3 = piVar4[2];
      iVar5 = piVar4[3];
      uVar6 = *param_3;
      uStack_4c = *(undefined4 *)(param_3[2] + 8);
      puStack_58 = (undefined4 *)0x0;
      uStack_50 = uVar6;
      iStack_48 = iVar1;
      iStack_44 = iVar2;
      iStack_40 = iVar3;
      iStack_3c = iVar5;
      uStack_38 = uVar6;
      uStack_34 = uStack_4c;
      iStack_30 = iVar1;
      iStack_2c = iVar2;
      iStack_28 = iVar3;
      iStack_24 = iVar5;
      puStack_58 = (undefined4 *)FUN_0c4916d8(0x20);
      *puStack_58 = 0x2c74a9d0;
      puStack_58[2] = uStack_38;
      puStack_58[3] = uStack_34;
      puStack_58[4] = iStack_30;
      puStack_58[5] = iStack_2c;
      puStack_58[6] = iStack_28;
      puStack_58[7] = iStack_24;
      FUN_0c3a6cb4(param_2,uVar6,auStack_68,iStack_2c,iVar1,iVar2,iVar3,iVar5);
      stay_normal(auStack_68);
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}


