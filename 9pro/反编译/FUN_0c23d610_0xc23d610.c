//  @ 0xc23d610  (thumb)

undefined4 FUN_0c23d610(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  param_1[3] = 0xffffffff;
  iVar2 = iRam200cb8ec;
  uVar3 = (uint)(byte)param_1[10];
  uVar4 = param_1[6];
  uVar5 = param_1[5];
  uVar6 = (uint)(byte)param_1[4];
  uVar7 = (uint)(byte)param_1[2];
  uVar8 = *param_1;
  uVar9 = param_1[1];
  iVar10 = iRam200cb8ec;
  func_0x0c06b0e8(6,0x2c6a7817,0x2c6a5183,0x2c6a8a1b,iRam200cb8ec,uVar9,uVar8,uVar7,uVar6,uVar5,
                  uVar4,uVar3);
  if (iVar2 < 10) {
    if ((param_1[1] < 0x19) && (*param_1 < 0x3d)) {
      if ((char)param_1[10] == '\0') {
        *(undefined1 *)(param_1 + 10) = 2;
      }
      iVar2 = FUN_0c23d3c4(param_1);
      if (iVar2 == 0) {
        func_0x0c238068();
        return 0xffffffed;
      }
      param_1[3] = *(uint *)(iVar2 + 0x38);
      func_0x0c06b0e8(6,0x2c6a78a1,0x2c6a5183,0x2c6a8a1b,iVar10,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,
                      uVar3);
    }
    else {
      func_0x0c06b0e8(6,0x2c6a7878,0x2c6a5183,0x2c6a8a1b,param_1[1],*param_1,uVar8,uVar7,uVar6,uVar5
                      ,uVar4,uVar3);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}


