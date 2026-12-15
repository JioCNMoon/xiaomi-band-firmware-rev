// FUN_0c902f80 @ 0xc902f80  (thumb)

int FUN_0c902f80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 *puVar8;
  
  if ((param_1 == 0) || (param_2 < 1)) {
    iVar5 = -0x16;
  }
  else {
    iVar1 = FUN_0c901640(0x2ccd7570);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c1ff7bc();
    iVar7 = 0;
    iVar5 = iVar7;
    if (0 < iVar2) {
      puVar8 = (undefined1 *)(param_1 + 1);
      while (iVar4 = FUN_0c1ff7dc(iVar1,iVar7), iVar5 = iVar7, iVar4 != 0) {
        iVar5 = FUN_0c1ff808(iVar4,0x2cc3c42c);
        if ((iVar5 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined1 *)(iVar5 + 0x18);
        }
        puVar8[-1] = uVar6;
        iVar5 = FUN_0c1ff808(iVar4,0x2ccceadc);
        if (((iVar5 == 0) || (iVar4 = FUN_0c2002b4(), iVar4 == 0)) || (*(int *)(iVar5 + 0x10) == 0))
        {
          *puVar8 = 0;
        }
        else {
          FUN_0ca46938(puVar8,0x20,0x2cbe8de4);
        }
        iVar5 = iVar7 + 1;
        if (((iVar2 == iVar7 + 1) || (iVar7 = iVar7 + 1, iVar5 = iVar7, param_2 == iVar7)) ||
           (puVar8 = puVar8 + 0x21, iVar7 == 0x32)) break;
      }
    }
    FUN_0c1feff0(iVar1);
  }
  return iVar5;
}


