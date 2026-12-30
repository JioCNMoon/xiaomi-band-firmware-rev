// FUN_0c23a05c @ 0xc23a05c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c23a05c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_a0 [132];
  
  iVar6 = *(int *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 0x800);
  puVar1 = (undefined4 *)FUN_0c239fe4(param_1,iVar6,iVar5);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(*pcRam200c9af0)(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar7 = puVar1 + 2;
      *puVar1 = 0;
      FUN_0c2503f0(puVar7);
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
      wakeup_next_send(auStack_a0,0x80,_FUN_0c23a148,uVar8,uVar3);
      FUN_0c2612b8(auStack_a0,auStack_a0,0x80);
      uVar8 = func_0x0c4c85b0(auStack_a0);
      iVar2 = FUN_0c248434(*(undefined4 *)(param_1 + 0x800),auStack_a0,uVar8,puVar1);
      if (iVar2 != 0) goto FUN_0c23a07c;
      (*pcRam200c9aec)(puVar1);
    }
    uVar8 = 0x1b;
  }
  else {
    puVar7 = puVar1 + 2;
FUN_0c23a07c:
    uVar8 = 0;
    FUN_0c250408(puVar7,puVar1[3],iVar6,iVar6);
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
    FUN_0c25fcd8(param_1,5);
  }
  return uVar8;
}


