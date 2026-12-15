// FUN_0c202890 @ 0xc202890  (thumb)

int FUN_0c202890(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0ca28e80(*(undefined4 *)(param_1 + 0x5b8));
  if (-1 < iVar1) {
    return iVar1;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x5b8);
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cbd8b6c,0x2cd80810,uVar3,*puVar2);
  return iVar1;
}


