// widget_refresh_rainbow @ 0xc0ebe8c  (thumb)

int widget_refresh_rainbow(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar2 = func_0x0c0f2378(param_1,&UNK_0c170ec1);
  if (iVar2 == 0) {
    uVar3 = 6;
    uVar5 = 0x2c642d17;
LAB_0c0ebea6:
    func_0x0c06b0e8(uVar3,uVar5,0x2c7439c5,0x2c6460ac);
    return 0;
  }
  if (cRam200bb206 != '\0') {
    func_0x0c06b0e8(6,0x2c642d32,0x2c7439c5,0x2c6460ac);
    return 0;
  }
  uRam200bb207 = 1;
  uVar3 = func_0x0c3451e0(param_1);
  func_0x0c06b0e8(6,0x2c642d54,0x2c640109,0x2c6460ac,uVar3);
  if (iRam200bb0ac == 0) {
    iRam200bb0ac = func_0x0c07110c(1,0x58);
    if (iRam200bb0ac == 0) {
      uVar3 = 3;
      uVar5 = 0x2c642d70;
      iRam200bb0ac = 0;
      goto LAB_0c0ebea6;
    }
    func_0x0c09993c(uRam200ba4d8,iRam200bb0ac);
  }
  func_0x0c099a74(iRam200bb0ac,&UNK_0c16bfc9,5000,0,0,0);
  iVar1 = iRam200bada8;
  iVar2 = iRam200bada4;
  if (iRam200bada8 == 0) {
    uVar3 = 0x2c642d97;
  }
  else {
    if (iRam200bada4 != 0) {
      uStack_20 = 0;
      uStack_1c = 0;
      iVar4 = func_0x0c06674e(param_1,&uStack_20,6);
      if (iVar4 == 0) {
        return -1;
      }
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar2,param_1);
      if (iVar2 != 0) {
        func_0x0c06b0e8(3,0x2c642db2,0x2c7439c5,0x2c646860,iVar2);
        return iVar2;
      }
      return 0;
    }
    uVar3 = 0x2c642da6;
  }
  func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c646860,uVar3);
  return -1;
}


