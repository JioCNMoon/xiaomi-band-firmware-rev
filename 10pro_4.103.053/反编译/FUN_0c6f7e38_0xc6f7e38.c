// FUN_0c6f7e38 @ 0xc6f7e38  (thumb)

undefined4 FUN_0c6f7e38(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined1 auStack_18 [4];
  
  iVar1 = FUN_0c909348(param_2);
  if (param_3 != 0) {
    func_0x0c596f78(auStack_18,param_3,iVar1,0,0,param_1,0);
    return unaff_r4;
  }
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd5204,0x2cc12864);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}


