// watch_autowater_3 @ 0xc72b95c  (thumb)

void watch_autowater_3(undefined4 param_1)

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
  
  FUN_0ca4ef40(6,0,0x2cc82e4c,0x2cc805e4,0x2cdd816c);
  puVar1 = (undefined4 *)func_0x0c597408(param_1);
  func_0x0c596cf0(puVar1[1],1);
  func_0x0c596cf0(puVar1[2],1);
  func_0x0c596cf0(puVar1[3],1);
  func_0x0c596cf0(puVar1[4],1);
  uVar2 = func_0x0c595bb0(*puVar1);
  func_0x0c596248(uVar2,0x150,0x1e0);
  func_0x0c5964d0(uVar2,0xffffff,0);
  uRam2010c8d4 = 0x1fffffff;
  uRam2010c8e4 = 0x1fffffff;
  uRam2010c8c8 = 0x70;
  uRam2010c8cc = 0x70;
  uRam2010c8d0 = 0x70;
  uRam2010c8d8 = 0xa0;
  uRam2010c8dc = 0xa0;
  uRam2010c8e0 = 0xa0;
  func_0x0c595b70(uVar2,2);
  func_0x0c596df0(uVar2,1);
  func_0x0c5962b0(uVar2,0x2010c8c8,0x2010c8d8);
  func_0x0c596f00(uVar2,0);
  func_0x0c597180(uVar2,0);
  func_0x0c596f00(uVar2,0);
  func_0x0c597180(uVar2,0);
  iVar6 = 0;
  puVar4 = puVar1;
  do {
    iVar7 = 0;
    puVar9 = puVar4;
    do {
      *(undefined1 *)(puVar9 + 0xb) = 0;
      uVar3 = func_0x0c595bb0(uVar2);
      func_0x0c5964d0(uVar3,0xffffff,0);
      func_0x0c596248(uVar3,0x70,0xa0);
      func_0x0c597238(uVar3,0);
      func_0x0c597288(uVar3,2,0);
      func_0x0c595b40(uVar3,0);
      func_0x0c596cf0(uVar3,0x4000);
      puVar9 = puVar9 + 6;
      *puVar9 = uVar3;
      iVar8 = iVar7 + 1;
      func_0x0c596518(uVar3,1,iVar7,1,3,iVar6,1);
      iVar7 = iVar8;
    } while (iVar8 != 3);
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 0x12;
  } while (iVar6 != 3);
  func_0x0c5974f0(uVar2);
  func_0x0c5964b8(uVar2,0x10);
  puVar4 = puVar1 + 0x12;
  do {
    puVar9 = puVar4 + -0x12;
    do {
      puVar5 = puVar9;
      func_0x0c5972e0(puVar5[6],puVar5 + 7);
      FUN_0ca4ef40(6,0,0x2cc82e64,0x2cc805e4,0x2cdd8158,puVar5[7],puVar5[8],puVar5[9],puVar5[10]);
      puVar9 = puVar5 + 6;
    } while (puVar5 + 6 != puVar4);
    puVar4 = puVar5 + 0x18;
  } while (puVar4 != puVar1 + 0x48);
  func_0x0c595e50(uVar2,0xc72bb75,0,puVar1);
  puVar1[5] = uVar2;
  func_0x0c596470(puVar1[0x3e]);
  (*(code *)0x1c064fed)(puVar1[0x3e]);
  return;
}


