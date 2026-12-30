// FUN_0c746f78 @ 0xc746f78  (thumb)

int FUN_0c746f78(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c72afbc(param_3 + 5 & 0xffff,0xc,param_3,param_4,param_4);
  *(undefined1 *)(iVar1 + 8) = 1;
  iVar2 = iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2);
  *(uint *)(iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2)) =
       param_1 & 0xff | (param_2 >> 8 & 0xff) << 8 | (param_2 & 0xff) << 0x10 |
       (param_3 >> 8) << 0x18;
  *(char *)(iVar2 + 4) = (char)param_3;
  return iVar2 + 5;
}


