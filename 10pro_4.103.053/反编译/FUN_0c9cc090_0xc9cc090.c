// FUN_0c9cc090 @ 0xc9cc090  (thumb)

uint FUN_0c9cc090(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c9cbf00(*(undefined4 *)(param_1 + 0x1c));
    uVar1 = FUN_0c9cffa2(param_1 + 8);
    iVar2 = FUN_0c9cfff8(param_1 + 8,param_2,param_3);
    if (iVar2 != 0) {
      if (uVar1 < param_3) {
        uVar1 = 0;
      }
      else {
        FUN_0ca4ef40(1,0,0x2ce13f8d,0x2ce1ceb0,0x44,param_2,param_3,uVar1);
        uVar1 = 0xffffffff;
      }
    }
    FUN_0c9cbed4(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar1;
}


