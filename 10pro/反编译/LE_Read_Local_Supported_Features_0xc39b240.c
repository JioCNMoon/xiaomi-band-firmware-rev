// LE_Read_Local_Supported_Features @ 0xc39b240  (FUN_0c3a2658)

void LE_Read_Local_Supported_Features(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_84;
  undefined1 uStack_80;
  uint uStack_7f;
  undefined1 auStack_78 [32];
  undefined4 uStack_58;
  
  if (0 < *(int *)(param_1 + 0x164)) {
    uStack_84 = func_0x0c67e7f8(*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134),
                                1000,0);
    switch(*(undefined1 *)(param_1 + 0x1e)) {
    case 0:
    case 0x1e:
      uVar5 = 1;
      break;
    default:
      func_0x0c130d20(4,0x2cb77a3c,0x2cb777d8,*(undefined1 *)(param_1 + 0x1e));
      uVar5 = 0;
      break;
    case 0x11:
    case 0x14:
      uVar5 = 0;
      break;
    case 0x1d:
      uVar5 = 2;
    }
    uStack_7f = *(uint *)(param_1 + 0x19);
    uVar3 = uStack_7f >> 0x10;
    uVar4 = uStack_7f & 0xffff;
    uStack_80 = (undefined1)uVar5;
    func_0x0c130d20(6,0x2cb77a58,0x2cb777d8,uStack_84,uVar5,uVar4,uVar3);
    iVar1 = func_0x0c36741c(param_1 + 0x160,&uStack_84,9);
    if (iVar1 != 9) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb77a80,0x2cb777d8,*puVar2,uVar5,uVar4,uVar3);
    }
    FUN_0c366bd4(param_1 + 0x160);
    func_0x0c4c8980(auStack_78,0,0x68);
    uVar5 = *(undefined4 *)(param_1 + 0x164);
    func_0x0c10ff2c(uVar5,auStack_78);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(6,0x2cb77a94,0x2cb777d8,uVar5,*puVar2,uStack_58);
    return;
  }
  func_0x0c130d20(4,0x2cb77a28,0x2cb777d8);
  return;
}


