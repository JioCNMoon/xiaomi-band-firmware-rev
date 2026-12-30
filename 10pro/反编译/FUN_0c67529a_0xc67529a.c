// FUN_0c67529a @ 0xc67529a  (thumb)

void FUN_0c67529a(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  FUN_0c141fe0(param_4,&uStack_28);
  iVar4 = (param_2 % 1000) * 1000000 + uStack_20;
  uVar1 = iVar4 / 1000000000;
  uStack_20 = iVar4 % 1000000000;
  bVar6 = CARRY4(param_2 / 1000,uStack_28);
  uVar5 = param_2 / 1000 + uStack_28;
  uStack_28 = uVar5 + uVar1;
  uStack_24 = uStack_24 + bVar6 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
  do {
    iVar4 = b7Ki(param_1 + 0x198,&uStack_28);
    if (iVar4 != -1) {
      if (iVar4 == 0) {
        return;
      }
      break;
    }
    piVar2 = (int *)FUN_0c1245bc();
  } while (*piVar2 == 4);
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(6,0x2cc1a040,0x2cd523b8,iVar4,*puVar3,uStack_20);
  return;
}


