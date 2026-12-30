// FUN_0c310af4 @ 0xc310af4  (thumb)

void FUN_0c310af4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_0c310ad4(param_2);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x29) == '\x02')) {
    *(undefined1 *)(iVar1 + 0x29) = 0x83;
    FUN_0c310096(iVar1,3);
    puVar4 = (undefined4 *)(*(byte *)(iVar1 + 0x2a) & 4);
    if ((*(byte *)(iVar1 + 0x2a) & 4) != 0) {
      puVar4 = *(undefined4 **)(iVar1 + 0x18);
    }
    while ((puVar3 = *(undefined4 **)(iVar1 + 0x14), puVar3 != (undefined4 *)0x0 &&
           (puVar4 != puVar3))) {
      FUN_0c30e8ce(iVar1 + 0x14);
      if (*(char *)(iVar1 + 0xc) == '\x01') {
        uVar2 = 0x6b;
      }
      else {
        uVar2 = 0x6d;
      }
      FUN_0c30ef08(uRam200d4e88,&UNK_0c39cbb1,&UNK_0c38e351,*puVar3,uVar2);
      FUN_0c070790(puVar3 + -2);
    }
  }
  FUN_0c070790(param_3);
  return;
}


