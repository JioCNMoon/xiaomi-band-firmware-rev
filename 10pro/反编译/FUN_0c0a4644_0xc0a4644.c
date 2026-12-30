// FUN_0c0a4644 @ 0xc0a4644  (thumb)

int * FUN_0c0a4644(int *param_1)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int unaff_r6;
  undefined8 uVar5;
  
  if (*param_1 == 0x5f5f4654) {
    param_1[2] = 0x1c057119;
    param_1[3] = 0x1c0570fd;
    return param_1;
  }
  iVar4 = 0x2cce5198;
  FUN_0c0a9fa0(3,0x2cb386c8,0x4c,0x2cce5198,0x2cb34b24,0x2cb38608,0x2cb385f0);
  uVar5 = FUN_0c0a8480();
  puVar2 = (uint *)((ulonglong)uVar5 >> 0x20);
  *(char *)(iVar4 + 4) = (char)((ulonglong)uVar5 >> 0x20);
  *(char *)(*(short *)(iVar4 + 0x2cb38608) + 3) = (char)uVar5;
  uVar1 = (undefined2)uVar5;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  *(undefined2 *)(puVar2 + 0xc) = uVar1;
  *(uint **)(unaff_r6 + 0x4600e9cd) = (uint *)uVar5;
  *(undefined2 *)((int)puVar2 + 0x36) = uVar1;
  uVar3 = *(uint *)uVar5;
  if (uVar3 != *puVar2) {
    if (uVar3 <= *puVar2) {
      return (int *)0xffffffff;
    }
    return (int *)0x1;
  }
  return (int *)0x0;
}


