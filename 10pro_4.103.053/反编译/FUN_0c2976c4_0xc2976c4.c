// FUN_0c2976c4 @ 0xc2976c4  (thumb)

undefined4 FUN_0c2976c4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_a0 [128];
  
  iVar6 = *(int *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 0x800);
  puVar1 = (undefined4 *)FUN_0c29764c(param_1,iVar6,iVar5);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(*pcRam200d3018)(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar7 = puVar1 + 2;
      *puVar1 = 0;
      FUN_0c2ad990(puVar7);
      uVar8 = *(undefined4 *)(iVar6 + 0x300);
      if ((*(byte *)(iVar6 + 0x1c0) & 9) == 1) {
        uVar3 = *(undefined4 *)(iVar6 + 0x98);
        uVar8 = *(undefined4 *)(iVar6 + 0x2fc);
      }
      else if ((int)((uint)*(byte *)(iVar6 + 0x1c1) << 0x1e) < 0) {
        uVar3 = *(undefined4 *)(iVar6 + 0x68);
      }
      else {
        uVar3 = *(undefined4 *)(iVar6 + 0x50);
      }
      FUN_0c2b0b2c(auStack_a0,0x80,0x2cbe8868,uVar8,uVar3);
      FUN_0c2be50c(auStack_a0,auStack_a0,0x80);
      uVar3 = *(undefined4 *)(param_1 + 0x800);
      uVar8 = func_0x0c5975d8(auStack_a0);
      iVar2 = FUN_0c2a5a90(uVar3,auStack_a0,uVar8,puVar1);
      if (iVar2 != 0) goto LAB_0c2976e4;
      (*pcRam200d3014)(puVar1);
    }
    uVar8 = 0x1b;
  }
  else {
    puVar7 = puVar1 + 2;
LAB_0c2976e4:
    uVar8 = 0;
    FUN_0c2ad9a8(puVar7,puVar1[3],iVar6,iVar6);
    *(undefined4 **)(iVar6 + 0x2e8) = puVar1;
    puVar1[1] = puVar1[1] + 1;
    uVar4 = *(uint *)(iVar5 + 0x20);
    iVar2 = *(int *)(iVar5 + 0x24);
    *(uint *)(iVar5 + 0x20) = uVar4 + 1;
    *(uint *)(iVar5 + 0x24) = iVar2 + (uint)(0xfffffffe < uVar4);
    *(uint *)(iVar6 + 0x38) = uVar4;
    *(int *)(iVar6 + 0x3c) = iVar2;
    *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 1;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c2bcf34(param_1,5);
  }
  return uVar8;
}


