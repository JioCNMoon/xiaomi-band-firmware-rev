// FUN_0c9d8800 @ 0xc9d8800  (thumb)

int FUN_0c9d8800(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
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
        if ((iVar2 != 0) && (iVar3 = func_0x0ca00c10(iVar2,0x2cdbc058), iVar3 != 0)) {
          iVar5 = *(int *)(iVar2 + 0x18);
          piVar4 = (int *)func_0x0ca00c98(0x200eb8f4);
          while( true ) {
            if (piVar4 == (int *)0x0) {
              return 0;
            }
            iVar1 = *piVar4;
            if (iVar5 == iVar1) break;
            piVar4 = (int *)func_0x0ca00fb8(0x200eb8f4);
          }
          if (*(short *)(param_1 + 0xc) != 0x4a) {
            return 0;
          }
          if ((code *)piVar4[0xf] != (code *)0x0) {
            iVar5 = (*(code *)piVar4[0xf])(piVar4);
            if (iVar5 != 0) {
              return iVar3;
            }
            iVar1 = *piVar4;
          }
          if ((int)((uint)*(byte *)((int)piVar4 + 0x25) << 0x1b) < 0) {
            piVar4 = (int *)func_0x0ca00c98(0x200eb8f4);
            if (piVar4 == (int *)0x0) {
              return iVar3;
            }
            do {
              if (iVar1 == *piVar4) {
                FUN_0c9d79f4(piVar4);
                return iVar3;
              }
              piVar4 = (int *)func_0x0ca00fb8(0x200eb8f4);
            } while (piVar4 != (int *)0x0);
            return iVar3;
          }
          FUN_0c9d84f8(iVar1,2);
          return iVar3;
        }
        bVar6 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar6);
    }
  }
  return 0;
}


