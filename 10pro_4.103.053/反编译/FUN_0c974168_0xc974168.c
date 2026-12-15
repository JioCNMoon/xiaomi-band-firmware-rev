// FUN_0c974168 @ 0xc974168  (thumb)

undefined4 FUN_0c974168(uint param_1,uint param_2,int param_3,undefined2 *param_4)

{
  *param_4 = (short)((int)(param_1 &
                          (1 << ((param_3 - param_2) + 1 & 0xff)) + -1 << (param_2 & 0xff)) >>
                    (param_2 & 0xff));
  return 0;
}


