// FUN_0c72dc7c @ 0xc72dc7c  (thumb)

void FUN_0c72dc7c(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1 != 0) && (iVar3 = FUN_0c7358a4(*(undefined1 *)(param_3 + 0x18)), iVar3 != 0)) {
    *(undefined1 *)(param_3 + 0x18) = 0;
    FUN_0c72dba8(iVar3,param_3);
    return;
  }
  iVar3 = *(int *)(param_3 + 4);
  uVar1 = *(undefined2 *)(param_3 + 0x14);
  if (iVar3 == 0) {
    puVar4 = (undefined2 *)ctrl_data_init(4);
    uVar6 = 4;
    *puVar4 = 0x104;
    puVar4[1] = uVar1;
  }
  else {
    uVar5 = *(uint *)(param_3 + 0x10) & 0xffff;
    if ((int)((uint)*(byte *)(param_3 + 0x17) << 0x1f) < 0) {
      puVar4 = (undefined2 *)ctrl_data_init(uVar5 + 4);
      uVar6 = uVar5 + 4 & 0xffff;
      *puVar4 = 0x104;
      puVar4[1] = uVar1;
    }
    else {
      bVar2 = FUN_0c7364d8(iVar3,iVar3 + 0xffff,uVar5 + 0x2cd9f7a4,3);
      uVar5 = (uint)bVar2;
      uVar6 = uVar5 + 4;
      puVar4 = (undefined2 *)ctrl_data_init(uVar6);
      *puVar4 = 0x104;
      puVar4[1] = uVar1;
    }
    func_0x0c4c8db0(puVar4 + 2,iVar3,uVar5);
  }
  FUN_0c736ae4(0,*(undefined4 *)(param_3 + 8),puVar4,uVar6,
               (uint)*(ushort *)(param_3 + 0x14) << 0x10 | 0x70);
  status_init(*(undefined4 *)(param_3 + 4));
  status_init(param_3 + -8);
  return;
}


