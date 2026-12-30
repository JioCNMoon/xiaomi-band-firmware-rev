// FUN_0c069c9c @ 0xc069c9c  (thumb)

int FUN_0c069c9c(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar1 = puRam200b78b4;
  if ((param_1 == (char *)0x0) || (*param_1 != '\0')) {
    iVar2 = FUN_0c069498(param_1,puRam200b78b4,1);
    if ((iVar2 == 0) ||
       (((param_1 != (char *)0x0 && (*param_1 == ':')) &&
        (iVar6 = FUN_0c068eb0(param_1,puRam200b78b4,0), iVar6 != 0)))) {
      puVar1 = puRam200b78b4;
      iVar2 = puRam200b78b4[3];
      iVar6 = -0xeac - (int)puRam200b78b4;
      for (puVar5 = puRam200b78b4 + 0x3ab; iVar6 + (int)puVar5 < iVar2;
          puVar5 = (undefined4 *)((int)puVar5 + 1)) {
        iVar4 = FUN_0c0667a4(0x2c5e428f,*(undefined1 *)puVar5);
        if (iVar4 == 0) {
          *(undefined1 *)puVar5 = 0x5f;
        }
      }
      for (iVar2 = 0; iVar2 < (int)puVar1[2]; iVar2 = iVar2 + 1) {
        iVar6 = puVar1[iVar2 * 5 + 0x349] + 0xeac + (int)puVar1;
        uVar3 = func_0x0c434888(iVar6);
        if ((0x10 < uVar3) && (iVar4 = func_0x0c434c78(iVar6,0x2c5e42d4), iVar4 != 0)) {
          *(undefined1 *)(iVar6 + 0x10) = 0;
        }
      }
      iVar2 = 0;
    }
  }
  else {
    *puRam200b78b4 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[0x347] = 0;
    puVar1[0x348] = 0;
    puVar1[0x349] = 0;
    puVar1[0x34a] = 0;
    puVar1[0x34b] = 0;
    FUN_0c0669c8(puVar1 + 0x3ab,0x2c5e5404,0x200);
    puRam200b78b4[0x4f4] = 0;
    iVar2 = 0;
  }
  return iVar2;
}


