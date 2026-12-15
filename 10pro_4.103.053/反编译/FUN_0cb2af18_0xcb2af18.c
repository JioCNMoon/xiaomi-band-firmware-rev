// FUN_0cb2af18 @ 0xcb2af18  (thumb)

int FUN_0cb2af18(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  
  iVar2 = FUN_0cb2ac30();
  if (-1 < iVar2) {
    iVar3 = param_3[0x3c] << 2;
    for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 4) {
      uVar5 = param_3[iVar2];
      param_3[iVar2] = param_3[iVar3];
      param_3[iVar3] = uVar5;
      uVar5 = param_3[iVar2 + 1];
      param_3[iVar2 + 1] = param_3[iVar3 + 1];
      param_3[iVar3 + 1] = uVar5;
      uVar5 = param_3[iVar2 + 2];
      param_3[iVar2 + 2] = param_3[iVar3 + 2];
      param_3[iVar3 + 2] = uVar5;
      uVar5 = param_3[iVar2 + 3];
      param_3[iVar2 + 3] = param_3[iVar3 + 3];
      param_3[iVar3 + 3] = uVar5;
      iVar3 = iVar3 + -4;
    }
    puVar4 = param_3;
    for (iVar2 = 1; iVar2 < (int)param_3[0x3c]; iVar2 = iVar2 + 1) {
      puVar1 = puVar4 + 4;
      uVar5 = *puVar1;
      *puVar1 = *(uint *)((uint)*(byte *)((uVar5 >> 0x18) * 4 + 0x2ce94bc0) * 4 + 0x2ce947c0) ^
                *(uint *)((uint)*(byte *)(((uVar5 << 8) >> 0x18) * 4 + 0x2ce94bc0) * 4 + 0x2ce943c0)
                ^ *(uint *)((uint)*(byte *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) * 4 +
                           0x2ce93fc0) ^
                *(uint *)((uint)*(byte *)((uVar5 & 0xff) * 4 + 0x2ce94bc0) * 4 + 0x2ce93bc0);
      uVar5 = puVar4[5];
      puVar4[5] = *(uint *)((uint)*(byte *)((uVar5 >> 0x18) * 4 + 0x2ce94bc0) * 4 + 0x2ce947c0) ^
                  *(uint *)((uint)*(byte *)(((uVar5 << 8) >> 0x18) * 4 + 0x2ce94bc0) * 4 +
                           0x2ce943c0) ^
                  *(uint *)((uint)*(byte *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) * 4 +
                           0x2ce93fc0) ^
                  *(uint *)((uint)*(byte *)((uVar5 & 0xff) * 4 + 0x2ce94bc0) * 4 + 0x2ce93bc0);
      uVar5 = puVar4[6];
      puVar4[6] = *(uint *)((uint)*(byte *)((uVar5 >> 0x18) * 4 + 0x2ce94bc0) * 4 + 0x2ce947c0) ^
                  *(uint *)((uint)*(byte *)(((uVar5 << 8) >> 0x18) * 4 + 0x2ce94bc0) * 4 +
                           0x2ce943c0) ^
                  *(uint *)((uint)*(byte *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) * 4 +
                           0x2ce93fc0) ^
                  *(uint *)((uint)*(byte *)((uVar5 & 0xff) * 4 + 0x2ce94bc0) * 4 + 0x2ce93bc0);
      uVar5 = puVar4[7];
      puVar4[7] = *(uint *)((uint)*(byte *)((uVar5 & 0xff) * 4 + 0x2ce94bc0) * 4 + 0x2ce93bc0) ^
                  *(uint *)((uint)*(byte *)((uVar5 >> 0x18) * 4 + 0x2ce94bc0) * 4 + 0x2ce947c0) ^
                  *(uint *)((uint)*(byte *)(((uVar5 << 8) >> 0x18) * 4 + 0x2ce94bc0) * 4 +
                           0x2ce943c0) ^
                  *(uint *)((uint)*(byte *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) * 4 +
                           0x2ce93fc0);
      puVar4 = puVar1;
    }
    iVar2 = 0;
  }
  return iVar2;
}


