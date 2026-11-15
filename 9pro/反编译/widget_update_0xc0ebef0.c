// widget_update @ 0xc0ebef0  (thumb)

int widget_update(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r6 = param_1;
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c642d70,0x2c7439c5,0x2c6460ac);
    iVar3 = 0;
  }
  else {
    func_0x0c09993c(uRam200ba4d8,param_1);
    func_0x0c099a74(*unaff_r6,&UNK_0c16bfc9,5000,0);
    iVar1 = iRam200bada8;
    iVar3 = iRam200bada4;
    if ((iRam200bada8 == 0) || (iRam200bada4 == 0)) {
      func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c646860);
    }
    else {
      *unaff_r7 = 0;
      *(undefined2 *)(unaff_r7 + 1) = 0;
      iVar2 = func_0x0c06674e();
      if (iVar2 != 0) {
        iVar3 = (**(code **)(iVar1 + 0xc))(iVar3);
        if (iVar3 == 0) {
          return 0;
        }
        func_0x0c06b0e8(3,0x2c642db2,0x2c7439c5,0x2c646860);
        return iVar3;
      }
    }
    iVar3 = -1;
  }
  return iVar3;
}


