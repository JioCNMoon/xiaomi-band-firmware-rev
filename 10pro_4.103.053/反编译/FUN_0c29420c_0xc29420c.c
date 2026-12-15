// FUN_0c29420c @ 0xc29420c  (thumb)

int FUN_0c29420c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  puVar1 = (undefined4 *)(*pcRam200d3008)(0x14,1);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x1b;
  }
  *puVar1 = 0;
  FUN_0c29e2c0(puVar1 + 1,0x800);
  iVar2 = FUN_0c296e18(&uStack_1c,0x200d2e28,puVar1);
  if (iVar2 == 0) {
    FUN_0c296e80(param_1,uStack_1c);
    return 0;
  }
  FUN_0c29e2d8(puVar1 + 1);
  (*pcRam200d3014)(puVar1);
  return iVar2;
}


