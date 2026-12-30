// SdbZ @ 0xc4103ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * SdbZ(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  
  puVar2 = (undefined4 *)FUN_0c18b3a0(1,0x10,param_3,param_4,param_1,param_2);
  if (puVar2 == (undefined4 *)0x0) {
    city_list_create(4,0x2c764875,0x2c76485a,0x45,0x2c764875);
  }
  else {
    *(char *)(puVar2 + 2) = (char)param_2;
    *(char *)((int)puVar2 + 9) = (char)(1 << (param_2 & 0xff)) + -1;
    uVar1 = (short)param_2 * (short)param_1;
    uVar4 = uVar1 >> 3;
    *(undefined1 *)((int)puVar2 + 10) = 0;
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    *(ushort *)((int)puVar2 + 6) = uVar1;
    if ((uVar1 & 7) != 0) {
      uVar4 = uVar4 + 1;
    }
    iVar3 = FUN_0c18b3a0(1,uVar4);
    puVar2[3] = iVar3;
    if (iVar3 == 0) {
      city_list_create(4,0x2c764875,_FUN_0c410464,0x45,0x2c764875);
      FUN_0c187180(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
  }
  return puVar2;
}


