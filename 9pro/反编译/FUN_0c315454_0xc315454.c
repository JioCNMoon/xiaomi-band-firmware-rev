// FUN_0c315454 @ 0xc315454  (thumb)

void FUN_0c315454(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)*puRam200d4e84;
  if (iVar4 != 0) {
    iVar1 = FUN_0c46a490(*(undefined4 *)(iVar4 + 0x50),param_1,2);
    if (iVar1 == 0) {
      FUN_0c42857c(0x2028,param_1,2);
    }
    else {
      puVar2 = (undefined1 *)FUN_0c071170(1);
      *puVar2 = 0;
      uVar3 = FUN_0c310e10(puVar2,0,0x887a02d);
      FUN_0c312aa4(iVar4,uVar3);
      *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) | 0x10;
      FUN_0c31541c(iVar4,iVar1);
    }
  }
  return;
}


