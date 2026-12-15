// FUN_0c1f9f54 @ 0xc1f9f54  (thumb)

undefined4 FUN_0c1f9f54(int param_1,char *param_2,uint param_3,int param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [36];
  
  if ((((param_1 != 0) && (param_2 != (char *)0x0)) && (param_4 != 0)) &&
     ((param_3 != 0 && (param_5 != 0)))) {
    if (param_3 < param_5) {
      uStack_4c = func_0x0c597140(0x2cbd6d04,param_1);
      if (uStack_4c == 0) {
        uStack_48 = uStack_4c;
        uStack_44 = uStack_4c;
        if (*param_2 == '1') {
          if (0x1e < param_3) {
            param_3 = 0x1f;
          }
          func_0x0c595e30(auStack_40,param_2,param_3);
          auStack_40[param_3] = 0;
          FUN_0ca46c20(auStack_40,0x2cd11c08,&uStack_4c,&uStack_48,&uStack_44);
          uVar2 = (uStack_44 | uStack_48 << 8) & 0xffff;
          cVar1 = (char)uStack_4c;
        }
        else {
          if (param_3 < 3) {
            FUN_0ca4ef40(0x1903,0,0x2cbd6d14,0x2cd7cd8c);
            return 0xffffffea;
          }
          uVar2 = (*(ushort *)(param_2 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8);
          cVar1 = *param_2;
        }
        FUN_0ca46938(param_4,param_5,0x2cc396f8,cVar1,uVar2);
        return 0;
      }
    }
    else {
      FUN_0ca4ef40(0x1903,0,0x2cbd6ce8,0x2cd7cd8c);
    }
  }
  return 0xffffffea;
}


