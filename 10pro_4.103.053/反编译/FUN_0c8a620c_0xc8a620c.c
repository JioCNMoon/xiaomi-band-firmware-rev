// FUN_0c8a620c @ 0xc8a620c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c8a620c(uint param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  
  uVar5 = param_1 & 0xffff;
  if ((uVar5 != 6) && (uVar5 != 0x1a)) {
    FUN_0ca4ef40(6,0,0x2ccc3e80,0x2ccc3704,_FUN_0c8a6328,param_1);
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)ps_record_2(1,0x24);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc3ee0,0x2ccc3704,_FUN_0c8a6328,param_1,param_2);
    return (undefined4 *)0x0;
  }
  FUN_0ca4ef40(6,0,0x2ccc3ea4,0x2ccc3704,_FUN_0c8a6328,param_1,param_2);
  uVar4 = 0x74;
  if (param_2 == 0) {
    param_2 = 0x2ccc3e74;
  }
  if (uVar5 != 6) {
    uVar4 = 1;
  }
  if (uVar5 != 6) {
    *(undefined1 *)((int)puVar2 + 0xd) = uVar4;
  }
  puVar2[2] = param_2;
  puVar2[6] = puVar2 + 6;
  puVar2[7] = puVar2 + 6;
  *(undefined1 *)(puVar2 + 3) = 1;
  *(uint *)((int)puVar2 + 0xe) =
       (param_1 << 3) >> 0x1f | ((param_1 << 2) >> 0x1f) << 8 | ((param_1 << 1) >> 0x1f) << 0x10 |
       (param_1 >> 0x1f) << 0x18;
  iVar3 = FUN_0c8d95a0(0x2ccc3ed4);
  puVar2[8] = iVar3;
  if (iVar3 == 0) goto LAB_0c8a62a8;
  if (*(char *)(puVar2 + 3) == '\0') {
    if (*(char *)((int)puVar2 + 0xd) != '\0') goto LAB_0c8a62d8;
LAB_0c8a62a0:
    if (*(char *)(puVar2 + 4) != '\0') goto LAB_0c8a62c8;
LAB_0c8a62a4:
    cVar1 = *(char *)((int)puVar2 + 0x11);
  }
  else {
    FUN_0c8d9db4(iVar3,1);
    if (*(char *)((int)puVar2 + 0xd) == '\0') goto LAB_0c8a62a0;
LAB_0c8a62d8:
    FUN_0c8d9ed4(puVar2[8],1);
    if (*(char *)(puVar2 + 4) == '\0') goto LAB_0c8a62a4;
LAB_0c8a62c8:
    FUN_0c8d9d04(puVar2[8],2);
    cVar1 = *(char *)((int)puVar2 + 0x11);
  }
  if (cVar1 != '\0') {
    FUN_0c8d9d5c(puVar2[8],2);
  }
LAB_0c8a62a8:
  *puVar2 = 0x20116d04;
  puVar2[1] = puRam20116d08;
  *puRam20116d08 = puVar2;
  puRam20116d08 = puVar2;
  return puVar2;
}


