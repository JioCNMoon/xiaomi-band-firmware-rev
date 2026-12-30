// FUN_0c620228 @ 0xc620228  (thumb)

void FUN_0c620228(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *extraout_r1;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = 2000;
  if (param_5 == 0) goto LAB_0c6202d8;
  do {
    iVar3 = *(int *)(*param_2 + 0x18);
    if (((iVar3 == 0) || ((*(byte *)(iVar3 + 6) & 1) != 0)) ||
       (piVar4 = (int *)FUN_0c61e808(iVar3,*(byte *)(iVar3 + 6) & 1,
                                     *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa8)),
       piVar4 == (int *)0x0)) goto LAB_0c6202c2;
    bVar1 = *(byte *)(piVar4 + 2);
    piVar2 = param_2;
    while( true ) {
      param_2 = piVar4;
      if ((bVar1 & 0xf) == 6) {
        FUN_0c61e944(param_1,param_2,piVar2,param_3,param_4);
        return;
      }
      if (bVar1 == 0x45) break;
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) goto LAB_0c6202ba;
      while( true ) {
        piVar4 = (int *)FUN_0c61e830(param_1,param_2,0);
        bVar1 = *(byte *)(piVar4 + 2);
        piVar2 = param_2;
        if ((bVar1 & 0xf) != 0) break;
        FUN_0c612048(param_1,param_2,0x2cb4fec4);
        param_2 = extraout_r1;
LAB_0c6202d8:
        iVar7 = 2000;
      }
    }
    puVar5 = (undefined4 *)FUN_0c61ddc0(*param_2,param_3);
    if ((*(byte *)(puVar5 + 2) & 0xf) != 0) {
      uVar6 = puVar5[1];
      *param_4 = *puVar5;
      param_4[1] = uVar6;
      *(undefined1 *)(param_4 + 2) = *(undefined1 *)(puVar5 + 2);
      return;
    }
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
LAB_0c6202ba:
  FUN_0c611ff0(param_1,0x2cc05650);
LAB_0c6202c2:
  *(undefined1 *)(param_4 + 2) = 0;
  return;
}


