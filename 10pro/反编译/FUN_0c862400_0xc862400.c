// FUN_0c862400 @ 0xc862400  (thumb)

undefined4 FUN_0c862400(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c7a0768();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  FUN_0c7a0780(puVar2);
  uVar3 = FUN_0c85fa44();
  puVar2[1] = uVar3;
  return uVar3;
}


