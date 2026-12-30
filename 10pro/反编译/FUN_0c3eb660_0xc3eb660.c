// FUN_0c3eb660 @ 0xc3eb660  (thumb)

undefined4
FUN_0c3eb660(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_98 [132];
  
  FUN_0c12a8bc(auStack_98,0x7f,0x2cb813d4,param_5,uRam200ceb74);
  iVar1 = FUN_0c110a98(auStack_98,0x406,0x1b4);
  param_1[1] = iVar1;
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb813e0,0x2cb81130,0x2cc0f070,*puVar3);
LAB_0c3eb6d6:
    uVar2 = 0xffffffff;
  }
  else {
    if (*param_1 == 0) {
      FUN_0c130d20(3,0x2cb81438,0x2cb81130,0x2cc0f070);
    }
    else {
      iVar1 = FUN_0c697ef0(*param_1,1,param_3,param_4,1);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb8140c,0x2cb81130,0x2cc0f070,iVar1);
        goto LAB_0c3eb6d6;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


