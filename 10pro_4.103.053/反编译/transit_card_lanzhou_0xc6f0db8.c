// transit_card_lanzhou @ 0xc6f0db8  (thumb)

undefined4 transit_card_lanzhou(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_1c [3];
  
  if (iRam20109abc == 0) {
    if (param_2 == 0) {
      return 1;
    }
  }
  else {
    if (*(undefined4 **)(iRam20109abc + 4) == (undefined4 *)0x0) {
      if (param_2 == 0) {
        return 1;
      }
    }
    else {
      iVar1 = (*(code *)**(undefined4 **)(iRam20109abc + 4))();
      if (0x13 < iVar1) {
        iVar1 = 0x14;
      }
      if (param_2 == iVar1) {
        return 1;
      }
      if (iRam20109abc == 0) goto LAB_0c6f0e14;
    }
    iVar1 = *(int *)(iRam20109abc + 4);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 4))(aiStack_1c,iVar1,param_2);
      if (aiStack_1c[0] == 0) {
        return 3;
      }
      iVar1 = *(int *)(aiStack_1c[0] + 0x38);
      if (iVar1 == 0) {
        iVar1 = FUN_0c6f7e38(0x120,0x20119ec0,*(undefined4 *)(aiStack_1c[0] + 0x18));
        *(int *)(aiStack_1c[0] + 0x38) = iVar1;
      }
      iVar2 = FUN_0c909348(0x20119ecc);
      if (iVar1 <= *(int *)(iVar2 + 0xc)) {
        return 3;
      }
      return 2;
    }
  }
LAB_0c6f0e14:
  FUN_0ca4ef40(3,0,0x2cc76774,0x2cc0608c,0x2cdd4874);
  return 3;
}


