// draw_focus_toast_ui @ 0xc9eccd0  (thumb)

void draw_focus_toast_ui(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccb96c4,param_4,param_4);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    FUN_0c609d88(param_1);
    while (iVar2 = mesure_ill_clicked(param_1,2), iVar2 != 0) {
      iVar2 = FUN_0c609598(param_1,0xfffffffe);
      if (iVar2 != 0) {
        FUN_0c9ecb8c(param_1,iVar3,0x2cdc0c24);
      }
      FUN_0c6090bc(param_1,0xfffffffe);
    }
    return;
  }
  FUN_0c60b8d8(param_1,1,0x2ccb96d0);
  return;
}


