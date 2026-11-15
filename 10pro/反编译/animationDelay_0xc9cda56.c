// animationDelay @ 0xc9cda56  (FUN_0c3a2658)

undefined4
animationDelay(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              int param_5,int param_6,undefined1 param_7,undefined4 param_8,undefined4 param_9,
              undefined4 param_10,undefined4 param_11,undefined4 param_12,uint param_13)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  longlong lVar4;
  char acStack_30 [35];
  byte bStack_d;
  uint uStack_c;
  
  uStack_c = 0;
  if (param_6 == 0 && param_5 == 0) {
    param_13 = param_13 & 0xffffffef;
  }
  lVar4 = CONCAT44(param_6,param_5);
  if (((param_13 & 0x400) == 0) || (lVar4 = CONCAT44(param_6,param_5), param_6 != 0 || param_5 != 0)
     ) {
    do {
      param_6 = (int)((ulonglong)lVar4 >> 0x20);
      param_5 = (int)lVar4;
      uVar2 = param_9;
      func_0x0c67e7f8(param_5,param_6,param_9,param_10);
      bStack_d = (byte)uVar2;
      if (bStack_d < 10) {
        cVar3 = bStack_d + 0x30;
      }
      else {
        if ((param_13 & 0x20) == 0) {
          cVar3 = 'a';
        }
        else {
          cVar3 = 'A';
        }
        cVar3 = bStack_d + cVar3 + -10;
      }
      pcVar1 = acStack_30 + uStack_c;
      uStack_c = uStack_c + 1;
      *pcVar1 = cVar3;
      lVar4 = func_0x0c67e7f8(param_5,param_6,param_9,param_10);
    } while ((lVar4 != 0) && (uStack_c < 0x20));
  }
  uVar2 = alignItems(param_1,param_2,param_3,param_4,acStack_30,uStack_c,param_7,param_9,param_11,
                     param_12,param_13);
  return uVar2;
}


