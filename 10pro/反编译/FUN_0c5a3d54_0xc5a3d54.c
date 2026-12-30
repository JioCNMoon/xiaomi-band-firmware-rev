// FUN_0c5a3d54 @ 0xc5a3d54  (thumb)

void FUN_0c5a3d54(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_30;
  
  if (puRam2011f92c == (undefined4 *)0x0) {
    puRam2011f92c = (undefined4 *)func_0x0c4c7a40(0x2c);
    if (puRam2011f92c == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbe602c,0x2cbe6024,0x2cd3de48);
      return;
    }
  }
  func_0x0c4c9520(puRam2011f92c,0,0x2c);
  uVar4 = FUN_0c125c38(0x2cbe5f50);
  puVar6 = puRam2011f92c;
  uVar4 = FUN_0c40a6c4(param_1,uVar4,1,0,0);
  puVar7 = puRam2011f92c;
  *puVar6 = uVar4;
  FUN_0c40a9a4(*puVar7,0xffffff);
  iVar10 = 0;
  FUN_0c40a9c8(*puRam2011f92c);
  uVar4 = FUN_0c9a7244(param_1);
  func_0x0c4c8628(uVar4,0x150,0x1a8);
  func_0x0c4c93c0(uVar4,0x20,0);
  func_0x0c4c9188(uVar4,2,0,0x38);
  puVar6 = (undefined4 *)0x2011f8f8;
  puVar7 = (undefined4 *)0x2011f90c;
  do {
    puVar2 = puRam2011f92c;
    uVar5 = func_0x0c4c8f30(uVar4);
    puVar3 = puRam2011f92c;
    puVar2[iVar10 + 1] = uVar5;
    uVar8 = puVar3[iVar10 + 1];
    uVar5 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar8,uVar5,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x990000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x9999);
    func_0x0c4c8a70(puRam2011f92c[iVar10 + 1],uStack_30,0);
    func_0x0c4c8420(puRam2011f92c[iVar10 + 1],0x144);
    func_0x0c4c9490(puRam2011f92c[iVar10 + 1],*puVar7);
    puVar2 = puRam2011f92c;
    uVar5 = func_0x0c4c8f30(uVar4);
    puVar3 = puRam2011f92c;
    iVar9 = iVar10 + 6;
    puVar2[iVar9] = uVar5;
    uVar8 = puVar3[iVar9];
    uVar5 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar8,uVar5,0);
    func_0x0c4c8a70(puRam2011f92c[iVar9],0xffffff,0);
    func_0x0c4c8420(puRam2011f92c[iVar9],0x144);
    iVar10 = iVar10 + 1;
    func_0x0c4c9490(puRam2011f92c[iVar9],*puVar6);
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar10 != 5);
  func_0x0c4c9188(puRam2011f92c[1],2,0,0xc);
  func_0x0c4c8ef0(puRam2011f92c[6],puRam2011f92c[1],0xe,0,0x14);
  iVar10 = 1;
  do {
    func_0x0c4c8ef0(puRam2011f92c[iVar10 + 1],puRam2011f92c[iVar10 + 5],0xe,0,0x14);
    iVar9 = iVar10 + 1;
    iVar1 = iVar10 + 6;
    iVar10 = iVar10 + 1;
    func_0x0c4c8ef0(puRam2011f92c[iVar1],puRam2011f92c[iVar9],0xe,0,0x14);
  } while (iVar10 != 5);
  return;
}


