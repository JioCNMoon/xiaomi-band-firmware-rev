//  @ 0xc2d7778  (thumb)

int FUN_0c2d7778(undefined4 param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (param_3 < 0) {
    uVar4 = 0;
    uVar3 = 10;
  }
  else {
    if (param_3 < (int)(uint)bRam200d0560) {
      pbVar1 = (byte *)FUN_0c2d7724(param_3);
      if (pbVar1 == (byte *)0x0) {
        uVar3 = 10;
      }
      else {
        uVar3 = (uint)*pbVar1;
      }
      if (((int)(uint)bRam200d0560 <= param_3) || (iVar2 = FUN_0c2d7724(param_3), iVar2 == 0))
      goto LAB_0c2d77b0;
      uVar4 = *(undefined2 *)(iVar2 + 2);
    }
    else {
      uVar3 = 10;
LAB_0c2d77b0:
      uVar4 = 0;
    }
    if (10 < uVar3) {
      uVar5 = 0;
      goto LAB_0c2d77d8;
    }
  }
  uVar5 = *(undefined4 *)(uVar3 * 0xc + 0x2c69c228);
LAB_0c2d77d8:
  func_0x0c06b0e8(6,0x2c6e2903,0x2c68b4ac,0x2c6e4a19,uVar3,uVar5,uVar4);
  if (param_2 == 0) {
    param_2 = func_0x0c1f02b4(param_1);
    uVar5 = func_0x0c0645e0(uVar5);
    func_0x0c1f5ad4(param_2,0,uVar5,0,uVar4,0,3);
  }
  else {
    uVar5 = func_0x0c0645e0(uVar5);
    func_0x0c1f6ae4(param_2,0,uVar5,0,uVar4,0);
    func_0x0c1c11e4(param_2,&UNK_0c355a79);
  }
  func_0x0c1f67f8(param_2,0);
  func_0x0c1c1158(param_2,&UNK_0c355a79,4,uVar3);
  return param_2;
}


