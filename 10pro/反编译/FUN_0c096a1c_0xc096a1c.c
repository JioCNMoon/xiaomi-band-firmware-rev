// FUN_0c096a1c @ 0xc096a1c  (thumb)

void FUN_0c096a1c(undefined4 *param_1)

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
  FUN_0c0a9fa0(4,0x2cb35ccc,0x36d,0x2cce0d30,0x2cb36b88,uVar2);
  FUN_0c09b128(param_1 + 1);
  FUN_0c09b05c(param_1 + 0xd);
  uVar6 = func_0x0c0c7820(param_1[0x3d]);
  uVar7 = func_0x0c0c7820(param_1[0x3c]);
  uVar8 = func_0x0c0c7820(param_1[0x3b]);
  uVar9 = func_0x0c0c7820(param_1[0x3a]);
  uVar10 = func_0x0c0c7820(param_1[0x39]);
  FUN_0c0a9fa0(4,0x2cb35ccc,0x370,0x2cce0d30,0x2cb35dec,uVar2,uVar10,uVar9,uVar8,uVar7,uVar6);
  FUN_0c0a9fa0(4,0x2cb35ccc,0x373,0x2cce0d30,0x2cb35e20,param_1[0x3e]);
  iVar5 = param_1[0x3e];
  if (iVar5 != 0) {
    puVar1 = param_1;
    iVar4 = 0;
    do {
      uVar6 = func_0x0c0c7820(puVar1[0x43]);
      uVar7 = func_0x0c0c7820(puVar1[0x42]);
      uVar8 = func_0x0c0c7820(puVar1[0x41]);
      uVar9 = func_0x0c0c7820(puVar1[0x40]);
      uVar10 = func_0x0c0c7820(puVar1[0x3f]);
      iVar3 = iVar4 + 1;
      FUN_0c0a9fa0(4,0x2cb35ccc,0x354,0x2cce0d6c,0x2cb35e30,iVar4,uVar10,uVar9,uVar8,uVar7,uVar6);
      puVar1 = puVar1 + 5;
      iVar4 = iVar3;
    } while (iVar5 != iVar3);
  }
  FUN_0c0a9fa0(4,0x2cb35ccc,0x376,0x2cce0d30,0x2cb35e68,param_1[0x53f],uVar10,uVar9,uVar8);
  iVar5 = param_1[0x53f];
  if (iVar5 != 0) {
    puVar1 = param_1 + 0x540;
    iVar4 = 0;
    do {
      uVar6 = func_0x0c0c7820(puVar1[4]);
      uVar7 = func_0x0c0c7820(puVar1[3]);
      uVar8 = func_0x0c0c7820(puVar1[2]);
      uVar9 = func_0x0c0c7820(puVar1[1]);
      uVar10 = func_0x0c0c7820(*puVar1);
      iVar3 = iVar4 + 1;
      FUN_0c0a9fa0(4,0x2cb35ccc,0x354,0x2cce0d6c,0x2cb35e30,iVar4,uVar10,uVar9,uVar8,uVar7,uVar6);
      puVar1 = puVar1 + 5;
      iVar4 = iVar3;
    } while (iVar5 != iVar3);
  }
  FUN_0c0a9fa0(4,0x2cb35ccc,0x379,0x2cce0d30,0x2cb35e80,*(undefined1 *)(param_1 + 0xa4a),uVar10,
               uVar9,uVar8);
  FUN_0c0a9fa0(4,0x2cb35ccc,0x37a,0x2cce0d30,0x2cb35e94,*(undefined2 *)((int)param_1 + 0x292a));
  return;
}


