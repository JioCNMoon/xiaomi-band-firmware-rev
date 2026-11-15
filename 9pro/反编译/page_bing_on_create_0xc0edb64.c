// page_bing_on_create @ 0xc0edb64  (thumb)

void page_bing_on_create(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uVar3 = (uint)param_2[5];
  uVar4 = (uint)param_2[4];
  uVar5 = (uint)param_2[3];
  uVar6 = (uint)param_2[2];
  uVar7 = (uint)param_2[1];
  uVar8 = (uint)*param_2;
  iVar9 = param_3;
  func_0x0c06b0e8(6,0x2c643870,0x2c7439c5,0x2c646127,uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,param_3);
  iVar1 = func_0x0c4e1ccc();
  if (param_3 == 2) {
    func_0x0c06b0e8(6,0x2c6438a7,0x2c7439c5,0x2c646127,uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,iVar9);
    func_0x0c4349f0(&uStack_20,param_2,6);
    if (iVar1 == 0) {
      func_0x0c454f2c(&uStack_20);
      uVar2 = 0x200ba476;
    }
    else {
      uVar2 = 0x200ba470;
    }
    func_0x0c4349f0(uVar2,param_2,6);
  }
  else if (param_3 == 0) {
    func_0x0c06b0e8(6,0x2c6438cb,0x2c7439c5,0x2c646127,uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,iVar9);
    func_0x0c06e82c(10000);
    if (iVar1 == 0) {
      func_0x0c454f2c(&uStack_20);
      uVar2 = 0x200ba476;
    }
    else {
      uVar2 = 0x200ba470;
    }
    func_0x0c4349c0(uVar2,0,6);
  }
  return;
}


