// on_create @ 0xc0ebe9c  (thumb)

int on_create(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  if (param_1 == 0) {
    uVar2 = 6;
    uVar5 = 0x2c642d17;
LAB_0c0ebea6:
    func_0x0c06b0e8(uVar2,uVar5,0x2c7439c5,0x2c6460ac);
  }
  else {
    if (cRam200bb206 != '\0') {
      func_0x0c06b0e8(6,0x2c642d32,0x2c7439c5,0x2c6460ac);
      return 0;
    }
    uRam200bb207 = 1;
    func_0x0c3451e0();
    func_0x0c06b0e8(6,0x2c642d54,0x2c640109,0x2c6460ac);
    if (iRam200bb0ac == 0) {
      iRam200bb0ac = func_0x0c07110c(1,0x58);
      if (iRam200bb0ac == 0) {
        uVar2 = 3;
        uVar5 = 0x2c642d70;
        unaff_r4 = 0;
        goto LAB_0c0ebea6;
      }
      func_0x0c09993c(uRam200ba4d8,iRam200bb0ac);
    }
    func_0x0c099a74(iRam200bb0ac,&UNK_0c16bfc9,5000,0);
    iVar1 = iRam200bada8;
    iVar4 = iRam200bada4;
    if ((iRam200bada8 == 0) || (iRam200bada4 == 0)) {
      func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c646860);
    }
    else {
      *unaff_r7 = 0;
      *(undefined2 *)(unaff_r7 + 1) = 0;
      iVar3 = func_0x0c06674e();
      if (iVar3 != 0) {
        iVar4 = (**(code **)(iVar1 + 0xc))(iVar4);
        if (iVar4 == 0) {
          return 0;
        }
        func_0x0c06b0e8(3,0x2c642db2,0x2c7439c5,0x2c646860);
        return iVar4;
      }
    }
    unaff_r4 = -1;
  }
  return unaff_r4;
}


