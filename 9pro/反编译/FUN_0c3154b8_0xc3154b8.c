// FUN_0c3154b8 @ 0xc3154b8  (thumb)

void FUN_0c3154b8(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)*piRam200d4e84;
  if ((iVar4 != 0) && (iVar3 = ((int *)*piRam200d4e84)[2], iVar3 != 0)) {
    puVar1 = (undefined1 *)FUN_0c071170(1);
    *puVar1 = 0;
    uVar2 = FUN_0c310e10(puVar1,0,0x887a02d);
    FUN_0c312aa4(iVar4,uVar2);
    do {
      FUN_0c428748(iVar3,0);
      iVar3 = *(int *)(iVar3 + -8);
    } while (iVar3 != 0);
    puVar1 = (undefined1 *)FUN_0c071170(1);
    *puVar1 = 1;
    uVar2 = FUN_0c310e10(puVar1,0,0x887a02d);
    FUN_0c312aa4(iVar4,uVar2);
  }
  return;
}


