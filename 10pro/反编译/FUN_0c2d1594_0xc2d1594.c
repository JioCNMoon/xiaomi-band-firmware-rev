// FUN_0c2d1594 @ 0xc2d1594  (thumb)

void FUN_0c2d1594(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_4 + 0x88);
  uVar2 = *(uint *)(param_4 + 0x8c);
  puVar3 = (uint *)*param_2;
  puVar3[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  *puVar3 = uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
            uVar2 << 0x18;
  uVar4 = param_2[2];
  uVar2 = param_2[3];
  *(uint *)(param_4 + 0x88) = uVar4;
  *(uint *)(param_4 + 0x8c) = uVar2;
  iVar1 = **(int **)(param_4 + 0x50);
  *(uint *)(iVar1 + 0xc) =
       uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  *(uint *)(iVar1 + 8) =
       uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
  return;
}


