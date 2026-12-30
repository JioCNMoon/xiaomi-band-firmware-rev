// FUN_0c4746fc @ 0xc4746fc  (thumb)

void FUN_0c4746fc(int param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = piRam200bf308;
  while ((piVar4 = piVar3, piVar4 != (int *)0x0 && (piVar4 != param_4))) {
    piVar3 = *(int **)((int)piVar4 + iRam200bf300);
    if (((*piVar4 == param_1) && ((piVar4[2] == param_2 || (param_2 == 0xf0000)))) &&
       ((*(ushort *)(piVar4 + 1) == param_3 || (param_3 == 0xffff)))) {
      for (uVar2 = 0; uVar2 < ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a; uVar2 = uVar2 + 1
          ) {
        iVar1 = *(int *)(param_1 + 0xc) + uVar2 * 8;
        if (((*(byte *)(iVar1 + 7) & 2) != 0) &&
           ((param_2 == 0xf0000 || (param_2 == (*(uint *)(iVar1 + 4) & 0xffffff))))) {
          co_mod(*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar2 * 8),(short)piVar4[1]);
        }
      }
      FUN_0c1d8710(piVar4,0);
      FUN_0c1d7ece(0x200bf300,piVar4);
      FUN_0c1d8498(piVar4);
    }
  }
  return;
}


