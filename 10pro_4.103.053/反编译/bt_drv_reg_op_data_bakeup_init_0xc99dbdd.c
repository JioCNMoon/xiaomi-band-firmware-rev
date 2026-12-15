// bt_drv_reg_op_data_bakeup_init @ 0xc99dbdd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bt_drv_reg_op_data_bakeup_init(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 auStack_bc [172];
  
  iVar1 = _DAT_0c99dc4c;
  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar2 = _DAT_0c99dc4c + 8;
  *(uint *)(_DAT_0c99dc4c + 0xa4) = *(uint *)(_DAT_0c99dc4c + 0xa4) | 2;
  func_0x0cbbb388(iVar2,uVar3,0x9b);
  if (((*(byte *)(iVar1 + 0x2f) < 3) && (uVar4 = *(uint *)(iVar1 + 0xac), (int)(uVar4 << 0x1f) < 0))
     && ((uVar4 & 0x8400) != 0)) {
    pcVar5 = *(code **)(iVar1 + 0xb0);
    *(code **)(iVar1 + 0xa8) = pcVar5;
    *(uint *)(iVar1 + 0xac) = uVar4 & 0xffffffbf;
    *(undefined1 *)(iVar1 + 0xcc) = 0;
    func_0x0cbbb388(auStack_bc,iVar1 + 8,0x9b);
    (*pcVar5)(5,auStack_bc);
    return 1;
  }
  return 1;
}


