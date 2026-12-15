// FUN_0c912f48 @ 0xc912f48  (thumb)

undefined4
FUN_0c912f48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 unaff_r8;
  undefined1 auStack_58 [64];
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccda69c,0x196,0);
  }
  else {
    unaff_r8 = 0xffffffff;
    FUN_0ca46938(auStack_58,0x40,0x2ccda600,
                 *(undefined4 *)((uint)**(byte **)(param_1 + 0x10) * 4 + 0x2ce0693c));
    iVar1 = FUN_0c91317c(auStack_58,param_2,param_4,param_3,0xffffffff,param_5,param_6);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccda750,0x2cbccee0,0x2ce06894);
  return unaff_r8;
}


