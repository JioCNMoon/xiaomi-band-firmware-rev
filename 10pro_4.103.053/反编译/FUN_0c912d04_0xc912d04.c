// FUN_0c912d04 @ 0xc912d04  (thumb)

undefined4
FUN_0c912d04(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined1 auStack_50 [64];
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccda69c,0x120,0);
  }
  else {
    FUN_0ca46938(auStack_50,0x40,0x2ccda634,*(undefined4 *)(param_2 * 4 + 0x2ce0693c));
    iVar1 = FUN_0c91317c(auStack_50,param_3,param_5,param_4,param_6,param_7,param_8);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccda750,0x2cbccee0,0x2ce068d4);
  return 0xffffffff;
}


