//  @ 0xc338cb6  (thumb)

uint FUN_0c338cb6(int param_1,int param_2,uint param_3,uint param_4)

{
  return 0xec57e80aU >>
         (0xd938 >> ((uint)(param_1 << 0xc) >> 0x1c) & 1U |
         0x1e458 >> ((uint)(param_1 << 0x10) >> 0x1c) & 2U |
         param_4 & 8 | param_2 >> ((uint)(param_1 << 0x14) >> 0x1c) & 4U | param_3 & 0x10) & 1;
}


