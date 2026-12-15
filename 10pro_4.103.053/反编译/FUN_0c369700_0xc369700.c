// FUN_0c369700 @ 0xc369700  (thumb)

undefined4 FUN_0c369700(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  uVar2 = FUN_0ca4803c(*param_3);
  if (uVar2 < 8) {
    if (*(int *)(uVar2 * 0x10 + 0x20102ee8) != 0) {
      uVar1 = FUN_0ca48520(param_3[1],0,0x10);
      iVar3 = FUN_0c34eb18(*(undefined4 *)(uVar2 * 0x10 + 0x20102ee8),uVar1);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0xfffffff7;
      }
      return uVar4;
    }
    FUN_0ca4ef40(6,0,0x2cc023b0,uVar2,param_4);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc0238c,uVar2,param_4);
  }
  return 0xfffffffc;
}


