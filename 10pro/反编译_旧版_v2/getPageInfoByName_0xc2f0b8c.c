// getPageInfoByName @ 0xc2f0b8c  (FUN_0c3a2658)

char getPageInfoByName(undefined4 *param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4
                      ,ushort param_5)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  undefined2 uStack_28a;
  ushort uStack_288;
  undefined1 auStack_286 [630];
  
  if ((param_1 != (undefined4 *)0x0) && (param_5 < 0x203)) {
    uStack_290 = *param_2;
    uStack_298 = param_1[2];
    uStack_28c = *(undefined2 *)(param_2 + 1);
    uStack_294 = 0;
    uStack_288 = param_5;
    uStack_28a = param_3;
    func_0x0c4c8db0(auStack_286,param_4,param_5);
    cVar1 = func_0x0c2ec47c(*param_1,auStack_2d4,0x90);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


