// alignContent @ 0xc9cd98a  (FUN_0c3a2658)

undefined4
alignContent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,undefined1 param_6,uint param_7,undefined4 param_8,undefined4 param_9,
            uint param_10)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  char acStack_30 [35];
  byte bStack_d;
  uint uStack_c;
  
  uStack_c = 0;
  if (param_5 == 0) {
    param_10 = param_10 & 0xffffffef;
  }
  if (((param_10 & 0x400) == 0) || (param_5 != 0)) {
    do {
      bStack_d = (char)param_5 - (char)param_7 * (char)(param_5 / param_7);
      if (bStack_d < 10) {
        cVar3 = bStack_d + 0x30;
      }
      else {
        if ((param_10 & 0x20) == 0) {
          cVar3 = 'a';
        }
        else {
          cVar3 = 'A';
        }
        cVar3 = bStack_d + cVar3 + -10;
      }
      uVar2 = uStack_c + 1;
      acStack_30[uStack_c] = cVar3;
      param_5 = param_5 / param_7;
      uStack_c = uVar2;
    } while ((param_5 != 0) && (uVar2 < 0x20));
  }
  uVar1 = alignItems(param_1,param_2,param_3,param_4,acStack_30,uStack_c,param_6,param_7,param_8,
                     param_9,param_10);
  return uVar1;
}


