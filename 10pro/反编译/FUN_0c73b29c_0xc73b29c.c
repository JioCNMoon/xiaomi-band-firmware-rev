// FUN_0c73b29c @ 0xc73b29c  (thumb)

undefined4 * FUN_0c73b29c(undefined4 param_1,undefined4 param_2,int param_3,byte param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_3 != 1) && (1 < (param_3 + 0x3eU & 0xff))) {
    return (undefined4 *)0x0;
  }
  iVar2 = *piRam2013bdb4;
  puVar1 = (undefined4 *)FUN_0c72ac14(0x34);
  FUN_0c72ac60(iVar2 + 0x10,puVar1);
  *(undefined1 *)((int)puVar1 + 0x2d) = 2;
  puVar1[2] = 0xffffffff;
  *(char *)(puVar1 + 3) = (char)param_3;
  *puVar1 = param_1;
  puVar1[1] = param_2;
  *(byte *)((int)puVar1 + 0x2a) = param_4 | 0x20;
  FUN_0c73b1e4(puVar1,0);
  FUN_0c7329c8(puVar1,0x2cca296c);
  return puVar1;
}


