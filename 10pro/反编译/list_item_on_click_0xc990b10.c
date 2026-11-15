// list_item_on_click @ 0xc990b10  (FUN_0c3a2658)

void list_item_on_click(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uStack_20;
  int iStack_1c;
  
  bVar5 = *(byte *)(param_1 + 0x74) & 4;
  if ((*(byte *)(param_1 + 0x74) & 4) == 0) {
    func_0x0ca01258(param_1,bVar5,bVar5);
    uVar2 = uStack_20;
    bVar1 = *(byte *)(param_1 + 0x73);
    uStack_20._3_1_ = SUB41(uVar2,3);
    uStack_20._0_3_ =
         CONCAT12((char)((uint)(((int)(short)(ushort)*(byte *)(param_1 + 0x72) *
                                 (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                  CONCAT11((char)((uint)(((int)(short)(ushort)*(byte *)(param_1 + 0x71) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                           (char)((uint)(((int)(short)(ushort)*(byte *)(param_1 + 0x70) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x8081) >> 0x17)));
    func_0x0ca000a0(param_1,uStack_20,bVar5);
    func_0x0ca00f90(param_1,0xff,bVar5);
    iVar4 = *(int *)(param_1 + 0x34);
  }
  else {
    func_0x0ca01258(param_1,*(undefined4 *)(param_1 + 100),0);
    func_0x0ca00f90(param_1,0);
    iVar4 = *(int *)(param_1 + 0x34);
  }
  if (iVar4 != 0) {
    uStack_20 = *(int *)(param_1 + 0x44);
    iStack_1c = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0ca010e8(param_1,0x2f,&uStack_20);
    }
    iVar4 = *(int *)(param_1 + 0x68);
    if ((((iVar4 < uStack_20) || (iVar3 = *(int *)(param_1 + 0x6c), iVar3 < iStack_1c)) ||
        (iVar4 == 0x200007d1)) || (iVar3 == 0x200007d1)) {
      func_0x0ca003b0(param_1,0x200007d1);
      func_0x0ca00e48(param_1,0);
      func_0x0ca001e0(param_1,0);
      func_0x0ca00d10(param_1,0);
      func_0x0ca01198(param_1,0);
    }
    else {
      iVar3 = iVar3 - iStack_1c >> 1;
      iVar4 = iVar4 - uStack_20;
      func_0x0ca003b0(param_1,0x200007d1);
      func_0x0ca00d10(param_1,iVar3,0);
      iVar4 = iVar4 >> 1;
      func_0x0ca01198(param_1,iVar3,0);
      func_0x0ca00e48(param_1,iVar4,0);
      func_0x0ca001e0(param_1,iVar4,0);
    }
    func_0x0ca01028(param_1);
    return;
  }
  func_0x0ca003b0(param_1,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
  func_0x0ca01028(param_1);
  return;
}


