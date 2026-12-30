// FUN_0c228014 @ 0xc228014  (thumb)

void FUN_0c228014(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *param_1;
  if ((-1 < param_2) && (iVar1 = screen_init(0x120), iVar1 != 0)) {
    iVar6 = iVar1 + 8;
    iVar2 = FUN_0c22178c(param_1[1],iVar6,0);
    if ((iVar2 == 0) && (iVar2 = FUN_0c220838(param_1,iVar6), iVar2 == 0)) {
      *(undefined1 *)(iVar1 + 0x10c) = 0;
      uVar4 = *(undefined4 *)(iVar5 + 0xd0);
      *(int *)(iVar1 + 0x110) = iVar1 + 0x110;
      *(int *)(iVar1 + 0x114) = iVar1 + 0x110;
      *(undefined4 *)(iVar1 + 0x11c) = uVar4;
      iVar5 = *(int *)(iVar5 + 0xd0);
      piVar3 = (int *)screen_init(0x38);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar6;
        piVar3[0xc] = (int)&UNK_0c2e81f9;
        piVar3[0xd] = iVar1;
        *(int **)(iVar1 + 8) = piVar3;
        FUN_0c21e8c8(iVar6,&UNK_0c2e7f55,&UNK_0c2e7ea9);
      }
      *(int **)(iVar5 + 0xc) = piVar3;
    }
  }
  return;
}


