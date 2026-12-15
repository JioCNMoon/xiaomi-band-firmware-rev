// FUN_0c9ffe30 @ 0xc9ffe30  (thumb)

int FUN_0c9ffe30(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int aiStack_1c [2];
  
  if (param_3 == (int *)0x0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c9ffd54(param_1,param_2,aiStack_1c);
    if (iVar1 < 0) {
      iVar1 = FUN_0ca00008(param_1,param_2,param_3);
      return iVar1;
    }
    if (((code *)**(undefined4 **)(aiStack_1c[0] + 0x14) == (code *)0x0) ||
       (iVar1 = (*(code *)**(undefined4 **)(aiStack_1c[0] + 0x14))(), -1 < iVar1)) {
      iVar1 = 0;
      *param_3 = aiStack_1c[0];
    }
    else {
      FUN_0ca4ef40(0xa03,0,0x2ccf80e8,0x2ce2602c,param_1);
      FUN_0ca10174(aiStack_1c[0]);
    }
  }
  return iVar1;
}


