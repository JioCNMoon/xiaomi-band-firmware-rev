// FUN_0c5af1c8 @ 0xc5af1c8  (thumb)

void FUN_0c5af1c8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  FUN_0c130d20(6,0x2cbe8bbc,0x2cbe6f9c,0x2cd3ead8);
  uRam2011ff3c = 0;
  puVar1 = (undefined4 *)func_0x0c4c8310(param_1);
  func_0x0c4c8960(puVar1[1],1);
  func_0x0c4c8960(puVar1[2],1);
  func_0x0c4c8960(puVar1[3],1);
  func_0x0c4c8960(puVar1[4],1);
  uVar2 = func_0x0c4c81e0(*puVar1,0);
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  func_0x0c4c8cb8(uVar2,0xffffff,0);
  uRam2011ff38 = 0x1fffffff;
  uRam2011ff28 = 0x1fffffff;
  uRam2011ff1c = 0x70;
  uRam2011ff20 = 0x70;
  uRam2011ff24 = 0x70;
  uRam2011ff2c = 0xa0;
  uRam2011ff30 = 0xa0;
  uRam2011ff34 = 0xa0;
  func_0x0c4c8ba8(uVar2,2);
  func_0x0c4c8228(uVar2,1);
  func_0x0c4c8e40(uVar2,0x2011ff1c,0x2011ff2c);
  func_0x0c4c8248(uVar2,0,0);
  func_0x0c4c8ff0(uVar2,0,0);
  func_0x0c4c8248(uVar2,0,0);
  func_0x0c4c8ff0(uVar2,0,0);
  iVar6 = 0;
  puVar4 = puVar1;
  do {
    iVar7 = 0;
    puVar9 = puVar4;
    do {
      *(undefined1 *)(puVar9 + 0xb) = 0;
      uVar3 = func_0x0c4c81e0(uVar2,0);
      func_0x0c4c8cb8(uVar3,0xffffff,0);
      func_0x0c4c8628(uVar3,0x70,0xa0);
      func_0x0c4c8500(uVar3,0);
      func_0x0c4c8770(uVar3,2,0);
      func_0x0c4c8240(uVar3,0);
      func_0x0c4c8960(uVar3,0x4000);
      puVar9 = puVar9 + 6;
      *puVar9 = uVar3;
      iVar8 = iVar7 + 1;
      func_0x0c4c8c80(uVar3,3,iVar7,1,3,iVar6,1);
      iVar7 = iVar8;
    } while (iVar8 != 3);
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 0x12;
  } while (iVar6 != 3);
  func_0x0c4c8090(uVar2);
  func_0x0c4c91b0(uVar2,0x10);
  puVar4 = puVar1 + 0x12;
  do {
    puVar9 = puVar4 + -0x12;
    do {
      puVar5 = puVar9;
      func_0x0c4c8768(puVar5[6],puVar5 + 7);
      FUN_0c130d20(6,0x2cbe8bd4,0x2cbe6f9c,0x2cd3eac4,puVar5[7],puVar5[8],puVar5[9],puVar5[10]);
      puVar9 = puVar5 + 6;
    } while (puVar5 + 6 != puVar4);
    puVar4 = puVar5 + 0x18;
  } while (puVar4 != puVar1 + 0x48);
  func_0x0c4c83f0(uVar2,&UNK_0c66f03d,0,puVar1);
  puVar1[5] = uVar2;
  func_0x0c4c80f0(puVar1[0x3e]);
  func_0x0c4c82c0(puVar1[0x3e]);
  return;
}


