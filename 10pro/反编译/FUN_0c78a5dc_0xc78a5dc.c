// FUN_0c78a5dc @ 0xc78a5dc  (thumb)

void FUN_0c78a5dc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  FUN_0c21ce44(iRam2013c4f4 + 200);
  iVar5 = ((uint)(param_1 * 0x61c88647) >> 0x18) + 0x20;
  piVar4 = *(int **)(iRam2013c4f4 + iVar5 * 8 + 4);
  if (piVar4 != (int *)0x0) {
    piVar2 = (int *)*piVar4;
    while( true ) {
      FUN_0c130d20(4,0x2cc8673c,0x2cda1970,0x47,param_1,piVar4[2]);
      iVar1 = iRam2013c4f4;
      if (piVar4[2] == param_1) {
        iVar3 = *piVar4;
        piVar2 = (int *)piVar4[1];
        if (piVar2 == (int *)0x0) {
          *(int *)(iRam2013c4f4 + iVar5 * 8 + 4) = iVar3;
        }
        else {
          *piVar2 = iVar3;
        }
        if (iVar3 == 0) {
          *(int **)(iVar1 + iVar5 * 8 + 8) = piVar2;
        }
        else {
          *(int **)(iVar3 + 4) = piVar2;
        }
        *piVar4 = 0;
        piVar4[1] = 0;
        font_manager_check_font_file(iVar1 + 200);
        FUN_0c783c84(param_1);
        FUN_0c21b874(piVar4 + 0x34,&UNK_0c84a5a9);
        FUN_0c21b874(piVar4 + 3,&UNK_0c84a5a9);
        return;
      }
      if (piVar2 == (int *)0x0) break;
      piVar4 = piVar2;
      piVar2 = (int *)*piVar2;
    }
  }
  font_manager_check_font_file(iRam2013c4f4 + 200);
  return;
}


