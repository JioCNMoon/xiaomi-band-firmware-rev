// FUN_0c608264 @ 0xc608264  (thumb)

undefined4 FUN_0c608264(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c609a48(param_1,1,0,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c60c990(param_1,1,0x2cc045b8);
    if ((iVar1 != 0) && (iVar1 = FUN_0c6093a8(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    uVar2 = FUN_0c6093a8(param_1,1);
    uVar2 = FUN_0c609428(param_1,uVar2);
    iVar1 = FUN_0c609e7c(param_1,0x2cc045c4,uVar2);
  }
  FUN_0c60bbd4(param_1,param_1,iVar1,1);
  return 1;
}


