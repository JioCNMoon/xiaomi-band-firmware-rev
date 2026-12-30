// FUN_0c236bf4 @ 0xc236bf4  (thumb)

int FUN_0c236bf4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  puVar1 = (undefined4 *)(*pcRam200c9ae0)(0x14,1);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x1b;
  }
  *puVar1 = 0;
  FUN_0c240c3c(puVar1 + 1,0x800);
  iVar2 = FUN_0c2397f0(&uStack_1c,0x200c9900,puVar1);
  if (iVar2 == 0) {
    FUN_0c239854(param_1,uStack_1c);
    return 0;
  }
  FUN_0c240c54(puVar1 + 1);
  (*pcRam200c9aec)(puVar1);
  return iVar2;
}


