// data_manager_pause @ 0xc38ed88  (thumb)

uint data_manager_pause(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0xff - param_3;
  return ((param_1 & 0xff) * param_3 + iVar1 * (param_2 & 0xff) + 0x80) * 0x8081 >> 0x17 & 0xff |
         ((((param_1 << 0x10) >> 0x18) * param_3 + iVar1 * ((param_2 << 0x10) >> 0x18) + 0x80) *
          0x10102 >> 0x18) << 8 |
         ((((param_1 << 8) >> 0x18) * param_3 + iVar1 * ((param_2 << 8) >> 0x18) + 0x80) * 0x10102
         >> 0x18) << 0x10 | 0xff000000;
}


