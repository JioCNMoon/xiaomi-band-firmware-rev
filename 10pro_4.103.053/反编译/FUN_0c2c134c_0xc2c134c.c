// FUN_0c2c134c @ 0xc2c134c  (thumb)

int FUN_0c2c134c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*pcRam200d3008)(1,0xdc8,param_3,pcRam200d3008,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x1b;
  }
  *puVar1 = 0xc0dedbad;
  iVar2 = FUN_0c291c34(puVar1,puVar1 + 0x24b);
  if (iVar2 != 0) {
    (*pcRam200d3014)(puVar1);
    return iVar2;
  }
  iVar2 = FUN_0c2c1180(puVar1);
  if (iVar2 == 0) {
    FUN_0c29e2c0(puVar1 + 0x20a,0x19000);
    FUN_0c2a5210(puVar1);
    puVar1[0x208] = 0xffffffff;
    puVar1[0x209] = 0xffffffff;
    puVar1[0x206] = 0xffffffff;
    puVar1[0x207] = 0xffffffff;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[0x1ab] = puVar1[0x1ab] | 0x10;
    puVar1[0x210] = 0xffffffff;
    puVar1[0x211] = 0xffffffff;
    *param_1 = puVar1;
    return 0;
  }
  FUN_0c291c54(puVar1[0x24b]);
  FUN_0c29e2d8(puVar1 + 0x20a);
  FUN_0c2c0e30(puVar1);
  (*pcRam200d3014)(puVar1);
  return iVar2;
}


