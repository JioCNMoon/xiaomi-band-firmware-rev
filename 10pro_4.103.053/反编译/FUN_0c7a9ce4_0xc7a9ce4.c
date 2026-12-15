// FUN_0c7a9ce4 @ 0xc7a9ce4  (thumb)

void FUN_0c7a9ce4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x88);
  if ((iVar4 != 0) && (puVar3 = *(undefined4 **)(param_1 + 0x8c), puVar3 != (undefined4 *)0x0)) {
    if (*(char *)(param_1 + 0x96) == '\0') {
      bVar1 = true;
    }
    else {
      iVar2 = func_0x0c596428(param_1 + 0xec);
      iVar4 = *(int *)(param_1 + 0x88);
      bVar1 = iVar2 == 1;
    }
    (**(code **)(iVar4 + 0x28))
              (*puVar3,*(code **)(iVar4 + 0x28),puVar3[2],puVar3[3],puVar3[4],puVar3[5],puVar3[6],
               puVar3[7],puVar3[8],puVar3[9],puVar3[10],puVar3[0xb],*(undefined1 *)(puVar3 + 1),
               bVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a3c0,0x2cc9a24c,0x2cde3e2c);
  return;
}


