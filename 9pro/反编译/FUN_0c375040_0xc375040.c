// FUN_0c375040 @ 0xc375040  (thumb)

void FUN_0c375040(int param_1,int param_2,undefined1 param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r9;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(param_4 + 4);
  puVar2 = (undefined4 *)FUN_0c4916d8(0x38);
  puVar2[1] = uVar5;
  *puVar2 = 0x2c742624;
  FUN_0c469242(puVar2 + 2,param_2);
  iVar3 = *(int *)(param_2 + 0x20);
  *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(param_2 + 0xc);
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  puVar2[10] = iVar3;
  puVar2[6] = uVar5;
  puVar2[7] = *(undefined4 *)(param_2 + 0x14);
  puVar2[8] = *(undefined4 *)(param_2 + 0x18);
  puVar2[9] = *(undefined4 *)(param_2 + 0x1c);
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  uVar5 = *(undefined4 *)(param_2 + 0x24);
  *(undefined1 *)(puVar2 + 0xd) = param_3;
  puVar2[0xb] = uVar5;
  puVar2[0xc] = unaff_r9;
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


