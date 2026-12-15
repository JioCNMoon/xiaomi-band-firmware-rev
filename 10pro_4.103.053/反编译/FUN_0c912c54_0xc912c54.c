// FUN_0c912c54 @ 0xc912c54  (thumb)

int FUN_0c912c54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0ca57fd4(0x14);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccda704,0x2cbccee0,0x2ce06928);
  }
  else {
    iVar2 = FUN_0ca58054(200);
    if (iVar2 == 0) {
      FUN_0ca57f88(iVar1);
    }
    else {
      *(undefined4 *)(iVar2 + 0xb4) = param_2;
      *(undefined4 *)(iVar2 + 0xb8) = param_3;
      *(undefined4 *)(iVar2 + 0xc0) = param_1;
      *(int *)(iVar1 + 0x10) = iVar2;
      iVar3 = FUN_0c28632c(param_1,iVar1,0x2ccda718,0xc91296d);
      if (iVar3 == 0) {
        FUN_0ca4ef40(6,0,0x2ccda724,0x2cbccee0,0x2ce06928);
        return iVar1;
      }
      FUN_0ca57f88(iVar1);
      FUN_0ca57f88(iVar2);
    }
  }
  return 0;
}


