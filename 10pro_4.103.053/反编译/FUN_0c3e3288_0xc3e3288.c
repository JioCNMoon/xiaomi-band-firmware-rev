// FUN_0c3e3288 @ 0xc3e3288  (thumb)

undefined4 FUN_0c3e3288(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c390e4c();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  FUN_0c390e64(puVar2);
  uVar3 = FUN_0c4beb14();
  puVar2[1] = uVar3;
  return uVar3;
}


