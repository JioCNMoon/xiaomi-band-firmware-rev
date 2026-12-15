// FUN_0c5425c8 @ 0xc5425c8  (thumb)

undefined4 FUN_0c5425c8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] == 0) {
      uVar2 = 0xffffffea;
    }
    else {
      iVar1 = FUN_0c1ff70c();
      if (iVar1 == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        FUN_0c9ef2d8(3,0,*param_1,0x2cdbb4d4,iVar1);
        FUN_0ca57f88(iVar1);
        uVar2 = 0;
      }
    }
    return uVar2;
  }
  return 0xffffffea;
}


