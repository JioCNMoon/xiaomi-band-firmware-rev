//  @ 0xc0ea184  (thumb)

void FUN_0c0ea184(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = (uint)param_2[5];
  uVar2 = (uint)param_2[4];
  uVar3 = (uint)param_2[3];
  uVar4 = (uint)param_2[2];
  uVar5 = (uint)param_2[1];
  uVar6 = (uint)*param_2;
  func_0x0c06b0e8(6,0x2c6421b3,0x2c7439c5,0x2c646622,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1);
  if (param_4 == 0) {
    func_0x0c06b0e8(6,0x2c6421f4,0x2c7439c5,0x2c646622,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1);
    uRam200bb207 = 0;
    uRam200bb206 = 0;
    func_0x0c4349c0(0x200bb200,0,6);
  }
  else if (param_4 == 2) {
    func_0x0c06b0e8(6,0x2c642213,0x2c7439c5,0x2c646622,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1);
    uRam200bb207 = 0;
    uRam200bb206 = 1;
    func_0x0c4349f0(0x200bb200,param_2,6);
    if (iRam200bb0ac != 0) {
      func_0x0c09996e();
    }
  }
  return;
}


