// FUN_0c468b60 @ 0xc468b60  (thumb)

uint FUN_0c468b60(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,short param_7,short param_8)

{
  return param_2 - ((uint)(param_1 * param_5) >> 8) & 0xffff |
         ((int)param_8 - (((uint)(param_3 * param_5) >> 8) * (int)param_7 >> 8)) * 0x10000;
}


