// CURLPROXY_SOCKS5_HOSTNAME @ 0xc2f0550  (thumb)

char CURLPROXY_SOCKS5_HOSTNAME
               (undefined4 *param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined2 uStack_290;
  undefined2 uStack_28e;
  undefined1 auStack_28c [636];
  
  if ((param_1 != (undefined4 *)0x0) && (param_4 < 0x203)) {
    uStack_298 = param_1[2];
    uStack_28e = (undefined2)param_4;
    uStack_294 = 0;
    uStack_290 = param_2;
    func_0x0c4c8db0(auStack_28c,param_3,param_4);
    cVar1 = FUN_0c2ec47c(*param_1,auStack_2d4,0x7c);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


