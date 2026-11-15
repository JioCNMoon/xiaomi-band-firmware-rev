/* Mjxa @ 0xc1830b8 */

undefined4 Mjxa(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_r7;
  uint unaff_r9;
  uint *puVar4;
  int iVar5;
  
  puVar4 = (uint *)*unaff_r7;
  iVar5 = unaff_r7[1];
  uVar1 = *(uint *)(iVar5 + 0x28);
  uVar2 = *(uint *)(iVar5 + 0x2c);
  uVar3 = *(uint *)(iVar5 + 0x24);
  puVar4[3] = param_1 ^ *(uint *)(iVar5 + 0x30);
  puVar4[1] = unaff_r9 ^ uVar1;
  *puVar4 = param_4 ^ uVar3;
  puVar4[2] = param_3 ^ uVar2;
  return 0;
}

