// FUN_0c60b6bc @ 0xc60b6bc  (thumb)

undefined4 FUN_0c60b6bc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = FUN_0c6090a4();
  FUN_0c611b10(param_1,0x2cb7d044,param_2);
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc04968);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 == 5) {
    iVar2 = iVar1 + 1;
    FUN_0c609d88(param_1);
    while (iVar3 = mesure_ill_clicked(param_1,0xfffffffe), iVar3 != 0) {
      iVar3 = FUN_0c6093a8(param_1,0xfffffffe);
      if (iVar3 == 4) {
        iVar3 = FUN_0c609678(param_1,iVar2,0xffffffff);
        if (iVar3 != 0) {
          FUN_0c6090bc(param_1,0xfffffffe);
LAB_0c60b76e:
          pcVar4 = (char *)FUN_0c609a48(param_1,0xffffffff,0);
          if (((*pcVar4 == '_') && (pcVar4[1] == 'G')) && (pcVar4[2] == '.')) {
            FUN_0c609e20(param_1,pcVar4 + 3);
            FUN_0c609128(param_1,0xfffffffe,0xffffffff);
            FUN_0c6090bc(param_1,0xfffffffe);
          }
          FUN_0c60921c(param_1,0xffffffff,iVar2);
          FUN_0c6090bc(param_1,iVar2);
          return 1;
        }
        iVar3 = FUN_0c60b454(param_1,iVar2,1);
        if (iVar3 != 0) {
          FUN_0c609e20(param_1,0x2cb9e350);
          FUN_0c60921c(param_1,0xffffffff,0xfffffffd);
          FUN_0c6090bc(param_1,0xfffffffe);
          FUN_0c60afb8(param_1,3);
          goto LAB_0c60b76e;
        }
      }
      FUN_0c6090bc(param_1,0xfffffffe);
    }
  }
  FUN_0c6090bc(param_1,iVar1);
  return 0;
}


