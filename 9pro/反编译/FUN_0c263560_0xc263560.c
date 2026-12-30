// FUN_0c263560 @ 0xc263560  (thumb)

uint FUN_0c263560(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_0c3bba44();
  if (iVar1 != 0) {
    uVar4 = 0;
    puVar5 = (undefined4 *)0x200a8084;
    do {
      uVar3 = uVar4 & 0xffff;
      iVar2 = func_0x0c434c78(iVar1,*puVar5);
      if (iVar2 == 0) {
        FUN_0c06b0e8(6,0x2c6b56e4,0x2c6bf31a,0x2c6b6f04,uVar4);
        goto LAB_0c263592;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar4 != 0x67);
  }
  uVar3 = 0;
LAB_0c263592:
  return uVar3 * 10 + 0xb4 & 0xffff;
}


