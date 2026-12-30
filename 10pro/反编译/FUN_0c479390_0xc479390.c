// FUN_0c479390 @ 0xc479390  (thumb)

undefined4 FUN_0c479390(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar1 = iRam201113d8;
  uVar3 = (uint)(byte)param_1[10];
  uVar4 = param_1[6];
  uVar5 = param_1[5];
  uVar6 = (uint)(byte)param_1[4];
  uVar7 = (uint)(byte)param_1[2];
  uVar8 = *param_1;
  uVar9 = param_1[1];
  iVar10 = iRam201113d8;
  FUN_0c130d20(4,0x2cba344c,0x2cba48a8,0x2cd22da8,iRam201113d8,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,
               uVar3);
  if (iVar1 < 0x14) {
    if ((param_1[1] < 0x19) && (*param_1 < 0x3d)) {
      if ((char)param_1[10] == '\0') {
        *(undefined1 *)(param_1 + 10) = 2;
      }
      iVar1 = FUN_0c479054(param_1);
      if (iVar1 == 0) {
        FUN_0c477b5c();
        uVar2 = 0xffffffed;
      }
      else {
        param_1[3] = *(uint *)(iVar1 + 0x38);
        FUN_0c130d20(4,0x2cba34dc,0x2cba48a8,0x2cd22da8,iVar10,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,
                     uVar3);
        uVar2 = 0;
      }
    }
    else {
      FUN_0c130d20(6,0x2cba34b0,0x2cba48a8,0x2cd22da8,param_1[1],*param_1,uVar8,uVar7,uVar6,uVar5,
                   uVar4,uVar3);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}


