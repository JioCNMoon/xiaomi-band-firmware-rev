// Set_MWS_Transport_Layer @ 0xc3940d0  (FUN_0c3a2658)

void Set_MWS_Transport_Layer(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0x780000;
  bVar1 = *(byte *)(param_1 + 0x48);
  uStack_18 = *(undefined4 *)(param_1 + 0x10);
  if (*(byte *)(param_1 + 0xbf) < bVar1) {
    uStack_14 = CONCAT31(0x7800,bVar1 - *(byte *)(param_1 + 0xbf));
  }
  bVar2 = *(byte *)(param_1 + 0x83);
  bVar5 = bVar1;
  if (bVar2 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if (bVar2 < bVar1) {
    uStack_14._0_2_ = CONCAT11(bVar5,(undefined1)uStack_14);
  }
  iVar3 = func_0x0c112640(*(undefined4 *)(param_1 + 0xcc),&uStack_18,8);
  if (iVar3 != 8) {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb76794,0x2cb71b50,*puVar4);
  }
  func_0x0c112640(*(undefined4 *)(param_1 + 0xcc),param_1 + 0x48,0x78);
  return;
}


