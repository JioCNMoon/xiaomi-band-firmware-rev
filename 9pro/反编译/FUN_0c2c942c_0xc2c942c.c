//  @ 0xc2c942c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2c942c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int aiStack_24 [4];
  
  iVar4 = 0;
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0;
  iVar2 = func_0x0c437c80(aiStack_24);
  iVar1 = aiStack_24[0];
  if (iVar2 < 0) {
    uVar5 = 0x2c6daea3;
    uVar3 = 0x2c68ae73;
LAB_0c2c9450:
    func_0x0c06b0e8(3,uVar3,0x2c6526b4,0x2c6dcd42,uVar5);
    return 0;
  }
  if (aiStack_24[0] == 0) {
    uVar5 = 0x2c6db61e;
    uVar3 = 0x2c63b1de;
    goto LAB_0c2c9450;
  }
  func_0x0c4785a4(param_1,aiStack_24 + 1,10);
  func_0x0c478536(aiStack_24 + 1,0x2c6daf4a);
  iVar2 = func_0x0c083584(iVar1,aiStack_24 + 1);
  if (iVar2 == 0) {
    uVar3 = 0x2c6daf50;
  }
  else {
    iVar2 = func_0x0c083584(iVar2,0x2c6db257);
    if (iVar2 != 0) {
      iVar2 = func_0x0c06756c(*(undefined4 *)(iVar2 + 0x10));
      goto LAB_0c2c94a8;
    }
    uVar3 = 0x2c6daf5a;
  }
  iVar2 = 0;
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcd42,uVar3);
  iVar4 = -1;
LAB_0c2c94a8:
  func_0x0c0834a4(iVar1);
  if (iVar4 == 0) {
    return iVar2;
  }
  if (iVar2 != 0) {
    func_0x0c070790(iVar2);
    return 0;
  }
  return 0;
}


