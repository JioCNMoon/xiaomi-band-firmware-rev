// FUN_0c9738a4 @ 0xc9738a4  (thumb)

undefined4
FUN_0c9738a4(int param_1,undefined4 param_2,int param_3,undefined1 *param_4,undefined1 *param_5,
            undefined1 *param_6,undefined1 *param_7)

{
  undefined2 uStack_12;
  
  uStack_12 = 0;
  if (param_1 == (param_3 + 0x1d5) * 2) {
    FUN_0c974168(param_2,8,10,&uStack_12);
    *param_4 = (char)uStack_12;
    FUN_0c974168(param_2,0xc,0xe,&uStack_12);
    *param_5 = (char)uStack_12;
    return 0;
  }
  if ((param_3 + 0x1d5) * 2 + 0x40 != param_1) {
    return 0;
  }
  FUN_0c974168(param_2,0,7,&uStack_12);
  *param_6 = (char)uStack_12;
  FUN_0c974168(param_2,8,0xf,&uStack_12);
  *param_7 = (char)uStack_12;
  return 0;
}


