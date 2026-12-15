// FUN_0c694820 @ 0xc694820  (thumb)

undefined4 FUN_0c694820(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc63b64,0x2cdcea44);
  }
  else {
    iVar1 = FUN_0c914580(0x2cc63b7c,0x2cc63b70,param_1,param_2);
    if (param_2 == iVar1) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc63b64,0x2cdcea44);
  }
  return 0;
}


