// FUN_0c364064 @ 0xc364064  (thumb)

void FUN_0c364064(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  iVar1 = (int)puVar5 - param_4;
  puVar4 = (undefined4 *)(param_2 + iVar1);
  puVar2 = puVar5;
  for (puVar6 = puVar4; puVar6 < param_3; puVar6 = puVar6 + 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar6;
    }
    puVar2 = puVar2 + 1;
  }
  uVar3 = (int)param_3 + (3 - (int)puVar4) & 0xfffffffc;
  if (param_3 < (undefined4 *)((int)puVar4 + -3)) {
    uVar3 = 0;
  }
  *(uint *)(param_1 + 4) = uVar3 + (int)puVar5;
  if (iVar1 != 0) {
    func_0x0c434b28((int)puVar5 - iVar1,param_2,iVar1,iVar1,param_4);
  }
  return;
}


