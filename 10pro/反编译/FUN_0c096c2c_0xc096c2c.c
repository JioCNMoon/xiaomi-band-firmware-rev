// FUN_0c096c2c @ 0xc096c2c  (thumb)

void FUN_0c096c2c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar2 = *param_1;
  FUN_0c0a9fa0(4,0x2cb35ccc,0x35b,0x2cce0d8c,0x2cb36b88,uVar2);
  FUN_0c09b128(param_1 + 1);
  FUN_0c09b05c(param_1 + 0xd);
  uVar6 = func_0x0c0c7820(param_1[0x3c]);
  uVar7 = func_0x0c0c7820(param_1[0x3b]);
  uVar8 = func_0x0c0c7820(param_1[0x3a]);
  uVar9 = func_0x0c0c7820(param_1[0x39]);
  FUN_0c0a9fa0(4,0x2cb35ccc,0x35e,0x2cce0d8c,0x2cb35ea4,uVar2,uVar9,uVar8,uVar7,uVar6);
  FUN_0c0a9fa0(4,0x2cb35ccc,0x361,0x2cce0d8c,0x2cb35e20,param_1[0x3d]);
  iVar5 = param_1[0x3d];
  if (iVar5 != 0) {
    puVar1 = param_1;
    iVar4 = 0;
    do {
      uVar6 = func_0x0c0c7820(puVar1[0x42]);
      uVar10 = func_0x0c0c7820(puVar1[0x41]);
      uVar7 = func_0x0c0c7820(puVar1[0x40]);
      uVar8 = func_0x0c0c7820(puVar1[0x3f]);
      uVar9 = func_0x0c0c7820(puVar1[0x3e]);
      iVar3 = iVar4 + 1;
      FUN_0c0a9fa0(4,0x2cb35ccc,0x354,0x2cce0d6c,0x2cb35e30,iVar4,uVar9,uVar8,uVar7,uVar10,uVar6);
      puVar1 = puVar1 + 5;
      iVar4 = iVar3;
    } while (iVar5 != iVar3);
  }
  FUN_0c0a9fa0(4,0x2cb35ccc,0x364,0x2cce0d8c,0x2cb35e68,param_1[0x53e],uVar9,uVar8,uVar7);
  iVar5 = param_1[0x53e];
  if (iVar5 != 0) {
    puVar1 = param_1 + 0x53f;
    iVar4 = 0;
    do {
      uVar6 = func_0x0c0c7820(puVar1[4]);
      uVar10 = func_0x0c0c7820(puVar1[3]);
      uVar7 = func_0x0c0c7820(puVar1[2]);
      uVar8 = func_0x0c0c7820(puVar1[1]);
      uVar9 = func_0x0c0c7820(*puVar1);
      iVar3 = iVar4 + 1;
      FUN_0c0a9fa0(4,0x2cb35ccc,0x354,0x2cce0d6c,0x2cb35e30,iVar4,uVar9,uVar8,uVar7,uVar10,uVar6);
      puVar1 = puVar1 + 5;
      iVar4 = iVar3;
    } while (iVar5 != iVar3);
  }
  FUN_0c0a9fa0(4,0x2cb35ccc,0x367,0x2cce0d8c,0x2cb35e80,*(undefined1 *)(param_1 + 0xa49),uVar9,uVar8
               ,uVar7);
  FUN_0c0a9fa0(4,0x2cb35ccc,0x368,0x2cce0d8c,0x2cb35e94,*(undefined2 *)((int)param_1 + 0x2926));
  return;
}


