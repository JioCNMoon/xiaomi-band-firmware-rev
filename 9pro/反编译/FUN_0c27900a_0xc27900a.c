// FUN_0c27900a @ 0xc27900a  (thumb)

uint FUN_0c27900a(undefined4 param_1,int param_2,char *param_3)

{
  ushort uVar1;
  
  if (((param_2 != 0) && (param_3 != (char *)0x0)) &&
     ((int)((uint)*(byte *)(param_2 + 0xe) << 0x1e) < 0)) {
    if (*param_3 == '\n') {
      return ((uint)*(byte *)(param_2 + 0xe) << 0x1e) >> 0x1f;
    }
    uVar1 = *(ushort *)(param_3 + 8);
    *(ushort *)(param_3 + 8) = uVar1 + 1;
    if (*(ushort *)(param_3 + 4) <= uVar1) {
      return (uint)(*(char *)(param_2 + 0xc) == *param_3);
    }
  }
  return 0;
}


