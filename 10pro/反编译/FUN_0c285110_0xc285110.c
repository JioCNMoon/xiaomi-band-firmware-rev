// FUN_0c285110 @ 0xc285110  (thumb)

undefined4 FUN_0c285110(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_1;
  pcVar3 = *(code **)(*(int *)(iVar2 + 0x1e8) + 4);
  if (pcVar3 != (code *)0x0) {
    uVar1 = (*pcVar3)(*(undefined4 *)(iVar2 + 100),param_1,*(undefined4 *)(iVar2 + 0x1a4),
                      &UNK_0c3450fd,0,iVar2);
    return uVar1;
  }
  return 7;
}


