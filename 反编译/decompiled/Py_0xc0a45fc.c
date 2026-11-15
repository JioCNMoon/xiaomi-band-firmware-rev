/* Py @ 0xc0a45fc */

undefined4 Py(void)

{
  short sVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint *puVar4;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = func_0x0c0a84d4();
  puVar4 = (uint *)((ulonglong)uVar7 >> 0x20);
  puVar3 = (uint *)uVar7;
  sVar1 = *(short *)(in_r3 + unaff_r5);
  uVar2 = (undefined2)uVar7;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar2;
  *(undefined2 *)(puVar4 + 0xc) = uVar2;
  *(uint **)(sVar1 + unaff_r5) = puVar3;
  *(undefined2 *)((int)puVar4 + 0x36) = uVar2;
  bVar6 = *puVar4 <= *puVar3;
  bVar5 = *puVar3 == *puVar4;
  if (bVar5) {
    bVar6 = puVar4[1] <= puVar3[1];
    bVar5 = puVar3[1] == puVar4[1];
    if (bVar5) {
      return 0;
    }
  }
  if (!bVar6 || bVar5) {
    return 0xffffffff;
  }
  return 1;
}

