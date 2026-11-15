// FUN_0c42d1a4 @ 0xc42d1a4  (thumb)

int FUN_0c42d1a4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (iRam200cea30 == 0) {
    func_0x0c06b0e8(3,0x2c6c56db,0x2c69dc67,0x2c76da6d);
  }
  else {
    piVar5 = (int *)FUN_0c42d144(*(undefined4 *)(iRam200cea30 + 0x48),param_1,*puRam200cea38,
                                 iRam200cea30,param_4);
    if (piVar5 != (int *)0x0) goto LAB_0c42d1e2;
  }
  if (*param_1 < 1) {
    return 0;
  }
  piVar5 = (int *)0x0;
LAB_0c42d1e2:
  iVar1 = func_0x0c071170(*param_1 << 2);
  func_0x0c4349f0(iVar1,piVar5,*param_1 << 2);
  for (iVar4 = 0; iVar4 < *param_1; iVar4 = iVar4 + 1) {
    iVar3 = piVar5[iVar4];
    if (puRam200cea38[4] == iVar3) goto LAB_0c42d20a;
  }
  iVar4 = 0;
  iVar3 = *piVar5;
LAB_0c42d20a:
  iVar2 = 0;
  puRam200cea38[4] = iVar3;
  do {
    if (*param_1 <= iVar2) {
      *param_2 = iVar4;
      return iVar1;
    }
    for (iVar3 = 0; iVar3 < *(int *)(iRam200cea34 + 0xa8); iVar3 = iVar3 + 1) {
      if (piVar5[iVar2] == iVar3) {
        *(undefined4 *)(iVar1 + iVar2 * 4) =
             *(undefined4 *)(*(int *)(iRam200cea34 + 0xac) + iVar3 * 4);
        break;
      }
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


