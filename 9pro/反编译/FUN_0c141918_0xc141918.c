// FUN_0c141918 @ 0xc141918  (thumb)

char FUN_0c141918(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  
  if (param_4 < (int)(uint)(param_3 < 0x7fffffff)) {
    lVar4 = FUN_0c2fe1f4(*param_1);
    cVar2 = (lVar4 == -1) * '\x02';
  }
  else if ((param_5 == 0) &&
          (lVar4 = FUN_0c2fe1f4(*param_1,param_4 - (uint)(param_3 < 0x7fffffff),0,0,0), lVar4 != -1)
          ) {
    do {
      uVar1 = param_3;
      if ((int)(uint)(param_3 < 0x7fffffff) <= param_4) {
        uVar1 = 0x7ffffffe;
      }
      lVar4 = FUN_0c2fe1f4(*param_1);
      if (lVar4 == -1) goto LAB_0c141936;
      bVar3 = param_3 < uVar1;
      param_3 = param_3 - uVar1;
      param_4 = (param_4 - ((int)uVar1 >> 0x1f)) - (uint)bVar3;
    } while (param_3 != 0 || param_4 != 0);
    cVar2 = '\0';
  }
  else {
LAB_0c141936:
    cVar2 = '\x01';
  }
  return cVar2;
}


