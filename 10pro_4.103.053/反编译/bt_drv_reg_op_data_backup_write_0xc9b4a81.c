// bt_drv_reg_op_data_backup_write @ 0xc9b4a81  (thumb)

/* WARNING: Possible PIC construction at 0x0c9b4af8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9b4afc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * bt_drv_reg_op_data_backup_write(uint *param_1,int param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r3;
  undefined4 uVar7;
  undefined1 auStack_28 [4];
  uint *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 0xc) << 0x1f)) {
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar5 = *(uint *)(param_2 + 0x14);
    *param_1 = *(uint *)(param_2 + 0xc);
    param_1[1] = uVar3;
    param_1[2] = uVar5;
    return param_1;
  }
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  if (uVar3 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      puVar2 = (uint *)func_0x0ca47fd4();
      uStack_1c = 0xc9b4add;
      puVar1 = auStack_28;
      uVar3 = (uint)(byte)_DAT_0c9b4b14[3];
      iVar6 = uVar3 << 0x1f;
      if (iVar6 < 0) {
        uVar4 = _DAT_0c9b4b14[3];
        uVar5 = _DAT_0c9b4b14[5];
        uVar7 = 0xc9b4afd;
      }
      else {
        if (-1 < (int)((uint)(byte)*_DAT_0c9b4b14 << 0x1f)) {
          return puVar2;
        }
        uVar4 = *_DAT_0c9b4b14;
        uVar5 = _DAT_0c9b4b14[2];
        uVar7 = 0xc9b4add;
        puVar1 = auStack_28 + 0x10;
        uVar3 = extraout_r3;
      }
      puStack_24 = param_1;
      puStack_20 = auStack_28 + 0x10;
      *(undefined4 *)(puVar1 + -4) = uVar7;
      *(undefined1 **)(puVar1 + -8) = puVar1;
      puVar2 = (uint *)func_0x0c9c1e9c(uVar5,uVar4 & 0xfffffffe,iVar6,uVar3);
      return puVar2;
    }
    uVar5 = uVar3 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)func_0x0c9c1e5c(uVar5);
    *param_1 = uVar5 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar1;
  }
  func_0x0cbbb490(puVar1,uVar7,uVar3 + 1);
  return param_1;
}


