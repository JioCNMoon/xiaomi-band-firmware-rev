/* DRAW_POST_BEGIN @ 0xc2f0b28 */

char DRAW_POST_BEGIN(undefined4 *param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined2 uStack_290;
  undefined2 uStack_28e;
  undefined1 auStack_28c [636];
  
  if ((param_1 != (undefined4 *)0x0) && (param_4 < 0x21)) {
    uStack_298 = param_1[2];
    uStack_28e = (undefined2)param_4;
    uStack_294 = 0;
    uStack_290 = param_2;
    func_0x0c4c8e04(auStack_28c,param_3,param_4);
    cVar1 = func_0x0c2ec4d0(*param_1,auStack_2d4,0x8d);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}

