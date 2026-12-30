// FUN_0c21c7dc @ 0xc21c7dc  (thumb)

int FUN_0c21c7dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c21c530(param_1,param_2 + 100,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = vg_font_destroy(param_1,param_3);
    if (iVar1 == 0) {
      iVar1 = sport_history(param_3,1);
      if (iVar1 == -0x19) {
        iVar1 = FUN_0c21bfe4(param_3,1);
      }
      if (iVar1 == 0) {
        *(int *)(param_2 + 0x10) = param_1 + 8;
        *(int *)(param_2 + 4) = param_1;
        *(undefined1 *)(param_2 + 8) = 8;
        *(undefined4 *)(param_2 + 0x5c) = 8;
        piVar2 = *(int **)(param_1 + 0xc);
        *(int **)(param_2 + 0x14) = piVar2;
        *piVar2 = param_2 + 0x10;
        *(int *)(param_1 + 0xc) = param_2 + 0x10;
        *(undefined4 *)(param_2 + 0x58) = 0;
        FUN_0c21c6b8(param_2 + 0x28,0xc);
        FUN_0c21c168(param_2 + 100,&UNK_0c2dc6dd,param_3);
        *(undefined4 *)(param_2 + 0x60) = 0;
        return 0;
      }
    }
  }
  else {
    iVar1 = -0x11;
  }
  return iVar1;
}


