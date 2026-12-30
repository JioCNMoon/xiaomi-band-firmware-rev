// FUN_0c3c75d0 @ 0xc3c75d0  (thumb)

void FUN_0c3c75d0(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  iVar2 = (**(code **)(iRam200a1de8 + 0xc))();
  if (iVar2 == 0) {
    return;
  }
  puVar7 = *(ushort **)(iVar2 + 0x30);
  if (puVar7 == (ushort *)0x0) {
    iVar3 = FUN_0c071170(param_3 * 4 + 8);
    *(int *)(iVar2 + 0x30) = iVar3;
    if (iVar3 == 0) {
      return;
    }
    uVar4 = weatherCurrentSunRise(0x14);
    *(undefined4 *)(iVar3 + 4) = uVar4;
    if (*(int *)(*(undefined2 **)(iVar2 + 0x30) + 2) == 0) {
      FUN_0c070790();
      return;
    }
    **(undefined2 **)(iVar2 + 0x30) = 0;
    uVar6 = param_3;
  }
  else {
    uVar6 = *puVar7 + param_3 & 0xffff;
    iVar3 = FUN_0c0710bc(puVar7,uVar6 * 4 + 8);
    if (iVar3 == 0) {
      return;
    }
    *(int *)(iVar2 + 0x30) = iVar3;
  }
  uVar1 = **(ushort **)(iVar2 + 0x30);
  for (uVar5 = 0; (uVar5 & 0xffff) < param_3; uVar5 = uVar5 + 1) {
    *(undefined4 *)(*(short **)(iVar2 + 0x30) + (uVar5 + uVar1 + 2) * 2) =
         *(undefined4 *)(param_2 + uVar5 * 4);
  }
  **(short **)(iVar2 + 0x30) = (short)uVar6;
  sRam200a1dde = (short)uVar6 + sRam200a1dde;
  return;
}


