// lv_disp_get_scr_prev @ 0xc0a70ec  (thumb)

undefined4 lv_disp_get_scr_prev(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar6;
  undefined4 uStack_24;
  undefined4 uVar5;
  
  iVar2 = FUN_0c09f07c(param_2);
  if (iVar2 == 0) {
    return 0xffff9400;
  }
  if (*(ushort *)(param_1 + 4) < *(ushort *)(iVar2 + 0xc)) {
    return 0;
  }
  if (*(ushort *)(iVar2 + 0xe) < *(ushort *)(param_1 + 4)) {
    return 0;
  }
  iVar3 = FUN_0c09f0be();
  if (iVar3 != 0) {
    if (*(short **)(param_1[0x10] + 0x210) == (short *)0x0) {
      return 0;
    }
    if (**(short **)(param_1[0x10] + 0x210) == 0) {
      return 0;
    }
  }
  if ((*(byte *)(iVar2 + 10) - 5 < 4) && (iVar3 = FUN_0c0a4eec(*param_1), iVar3 == 0)) {
    return 0;
  }
  iVar3 = FUN_0c09f098(iVar2);
  piVar6 = *(int **)(param_1[0x10] + 0x224);
  if (piVar6 == (int *)0x0) {
    if (iVar3 != 0) {
      piVar6 = *(int **)(*param_1 + 0x6c);
      while( true ) {
        if (piVar6 == (int *)0x0) {
          return 0;
        }
LAB_0c0a7164:
        uStack_24 = 0;
        iVar4 = func_0x0c0ae6e4(*piVar6 + 0xcc,iVar3);
        if ((iVar4 != 0) && (iVar4 = func_0x0c0b0588(*piVar6,iVar2,1,&uStack_24), iVar4 == 0))
        break;
        piVar6 = (int *)piVar6[2];
      }
      *(int **)(param_1[0x10] + 0x220) = piVar6;
    }
  }
  else if (iVar3 != 0) goto LAB_0c0a7164;
  bVar1 = *(byte *)(iVar2 + 10);
  if (bVar1 < 4) {
    if (bVar1 < 2) goto LAB_0c0a71b2;
    bVar1 = 1;
  }
  else if (bVar1 != 4) goto LAB_0c0a71b2;
  uVar5 = func_0x0c0b0024(bVar1);
  iVar3 = func_0x0c0b4b44(param_1,uVar5);
  if (iVar3 == 0) {
    return 0;
  }
LAB_0c0a71b2:
  *param_3 = iVar2;
  return 0;
}


