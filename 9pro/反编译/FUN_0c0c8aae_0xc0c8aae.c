// FUN_0c0c8aae @ 0xc0c8aae  (thumb)

uint * FUN_0c0c8aae(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar5 = *param_2;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  iVar1 = FUN_0c0c893a(param_1,uVar5 + 1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    puVar2 = *(uint **)(param_1 + 0x20);
    puVar3 = param_2 + 1;
    for (puVar4 = puVar2; puVar4 != puVar2 + uVar5; puVar4 = puVar4 + 1) {
      *puVar4 = (uint)*(byte *)((int)puVar3 + 1) << 8 | (uint)(byte)*puVar3 << 0x10 |
                (uint)*(byte *)((int)puVar3 + 2);
      puVar3 = (uint *)((int)puVar3 + 5);
    }
    puVar2[uVar5] = 0;
  }
  else {
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}


