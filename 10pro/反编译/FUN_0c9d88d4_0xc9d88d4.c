// FUN_0c9d88d4 @ 0xc9d88d4  (thumb)

uint FUN_0c9d88d4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = iRam20140174;
  if (iRam20140174 != 0) {
    iVar1 = func_0x0ca00838(iRam20140174);
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      do {
        iVar2 = func_0x0ca00260(iVar5,iVar1);
        if ((iVar2 != 0) && (uVar3 = func_0x0ca00c10(iVar2,0x2cdbc058), uVar3 != 0)) {
          iVar5 = *(int *)(iVar2 + 0x18);
          piVar4 = (int *)func_0x0ca00c98(0x200eb8f4);
          while( true ) {
            if (piVar4 == (int *)0x0) {
              return 0;
            }
            if (iVar5 == *piVar4) break;
            piVar4 = (int *)func_0x0ca00fb8(0x200eb8f4,piVar4);
          }
          if (((code *)piVar4[0xe] != (code *)0x0) &&
             (iVar5 = (*(code *)piVar4[0xe])(piVar4,param_1), iVar5 != 0)) {
            return uVar3;
          }
          if (**(int **)(param_1 + 0xc) != 0x1000003) {
            return (uint)(**(int **)(param_1 + 0xc) == 0x2000003);
          }
          iVar5 = *piVar4;
          if ((int)((uint)*(byte *)((int)piVar4 + 0x25) << 0x1b) < 0) {
            piVar4 = (int *)func_0x0ca00c98(0x200eb8f4);
            if (piVar4 == (int *)0x0) {
              return uVar3;
            }
            do {
              if (*piVar4 == iVar5) {
                FUN_0c9d79f4(piVar4);
                return uVar3;
              }
              piVar4 = (int *)func_0x0ca00fb8(0x200eb8f4);
            } while (piVar4 != (int *)0x0);
            return uVar3;
          }
          FUN_0c9d84f8(iVar5,3);
          return uVar3;
        }
        bVar6 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar6);
    }
  }
  return 0;
}


