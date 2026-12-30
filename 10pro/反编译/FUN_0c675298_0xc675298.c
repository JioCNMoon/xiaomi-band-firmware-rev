// FUN_0c675298 @ 0xc675298  (thumb)

void FUN_0c675298(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  iStack_20 = (param_2 % 1000) * 1000000 + iStack_20;
  uVar1 = iStack_20 / 1000000000;
  iStack_20 = iStack_20 % 1000000000;
  bVar6 = CARRY4(param_2 / 1000,uStack_28);
  uVar5 = param_2 / 1000 + uStack_28;
  uStack_28 = uVar5 + uVar1;
  iStack_24 = iStack_24 + (uint)bVar6 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
  do {
    iVar3 = b7Ki(param_1 + 0x198,&uStack_28);
    if (iVar3 != -1) {
      if (iVar3 == 0) {
        return;
      }
      break;
    }
    piVar2 = (int *)FUN_0c1245bc();
  } while (*piVar2 == 4);
  puVar4 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(6,0x2cc1a040,0x2cd523b8,iVar3,*puVar4,iStack_20);
  return;
}


