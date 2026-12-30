// FUN_0c4747bc @ 0xc4747bc  (thumb)

uint FUN_0c4747bc(int param_1,int param_2,int param_3,int param_4,byte param_5,byte param_6,
                 byte param_7)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)param_7;
  iVar2 = 0xff - uVar1;
  return (uVar1 * param_1 + iVar2 * param_4 + 0x80) * 0x8081 >> 0x17 & 0xff |
         ((uVar1 * param_2 + iVar2 * (uint)param_5 + 0x80) * 0x8081 >> 0x17 & 0xff) << 8 |
         ((param_3 * uVar1 + iVar2 * (uint)param_6 + 0x80) * 0x8081 >> 0x17 & 0xff) << 0x10 |
         0xff000000;
}


