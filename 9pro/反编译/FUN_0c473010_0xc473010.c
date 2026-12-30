// FUN_0c473010 @ 0xc473010  (thumb)

undefined4 FUN_0c473010(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  
  iVar5 = *(int *)(param_1 + 8);
  if (param_2 != (int *)0x0) {
    if (param_3 != 0) {
      iVar6 = 1;
      piVar7 = param_2 + 8;
      do {
        piVar7 = piVar7 + -1;
        if (*piVar7 != 0) {
          iVar6 = FUN_0c473010(param_1,*piVar7,param_3 + -1);
          if (iVar6 == 0) break;
          FUN_0c307468(iVar5,*piVar7);
          *piVar7 = 0;
        }
      } while (param_2 != piVar7);
      if (iVar6 == 0) {
        return 0;
      }
      return 1;
    }
    iVar6 = 0xf;
    do {
      uVar1 = FUN_0c307576(iVar5,param_2,iVar6);
      if (uVar1 != 0) {
        uVar1 = uVar1 / *(uint *)(iVar5 + 0xc);
        puVar2 = (ushort *)FUN_0c307ac8(iVar5,uVar1);
        if (puVar2 != (ushort *)0x0) {
          *puVar2 = *puVar2 & 0xfc00 | *puVar2 + 1 & 0x3ff;
          *(int *)(iVar5 + 0xd70) = *(int *)(iVar5 + 0xd70) + 1;
          if ((*(int *)(iVar5 + 0x34) != 0) && (uVar3 = *(uint *)(iVar5 + 0xe20), uVar3 != 0)) {
            uVar4 = *(uint *)(puVar2 + 2);
            if (uVar4 < uVar3) {
              *(uint *)(iVar5 + 0xe20) = uVar4;
            }
            if (uVar4 < uVar3) {
              *(uint *)(iVar5 + 0xe24) = uVar1;
            }
          }
        }
        FUN_0c30751a(iVar5,param_2,iVar6,0);
      }
      bVar8 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar8);
  }
  return 1;
}


