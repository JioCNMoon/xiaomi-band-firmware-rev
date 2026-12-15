// FUN_0c32f0d0 @ 0xc32f0d0  (thumb)

undefined4 FUN_0c32f0d0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x88);
  uVar2 = *(uint *)(param_1 + 0x8c);
  puVar3 = (uint *)*param_2;
  puVar3[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  *puVar3 = uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
            uVar2 << 0x18;
  uVar4 = param_2[2];
  uVar2 = param_2[3];
  *(uint *)(param_1 + 0x88) = uVar4;
  *(uint *)(param_1 + 0x8c) = uVar2;
  iVar1 = **(int **)(param_1 + 0x50);
  *(uint *)(iVar1 + 0xc) =
       uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  *(uint *)(iVar1 + 8) =
       uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
  return 0;
}


