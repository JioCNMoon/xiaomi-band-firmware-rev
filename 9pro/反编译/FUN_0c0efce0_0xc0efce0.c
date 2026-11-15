//  @ 0xc0efce0  (thumb)

void FUN_0c0efce0(undefined4 param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar1 = (uint)param_2[5];
  uVar2 = (uint)param_2[4];
  uVar3 = (uint)param_2[3];
  uVar4 = (uint)param_2[2];
  uVar5 = (uint)param_2[1];
  uVar6 = (uint)*param_2;
  iVar7 = param_3;
  func_0x0c06b0e8(6,0x2c643870,0x2c7439c5,0x2c649684,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1,param_3);
  if (param_3 == 2) {
    func_0x0c06b0e8(6,0x2c64724d,0x2c7439c5,0x2c649684,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1,iVar7);
    func_0x0c4349f0(0x200b8ca8,param_2,6);
    func_0x0c4543f8();
  }
  else if ((param_3 == 0) || (param_3 == 3)) {
    func_0x0c06b0e8(6,0x2c647273,0x2c7439c5,0x2c649684,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1,iVar7);
    func_0x0c0a11a8();
  }
  return;
}


