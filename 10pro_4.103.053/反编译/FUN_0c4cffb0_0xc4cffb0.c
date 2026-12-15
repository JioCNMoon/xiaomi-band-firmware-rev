// FUN_0c4cffb0 @ 0xc4cffb0  (thumb)

void FUN_0c4cffb0(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined1 *)FUN_0c9c1e5c(8);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 4) = 0;
    }
    **(undefined4 **)(param_1 + 8) = puVar2;
    *(undefined1 *)**(undefined4 **)(param_1 + 8) = 7;
    iVar5 = **(int **)(param_1 + 8);
    uVar3 = FUN_0c9c1e5c(8);
    *(undefined4 *)(iVar5 + 4) = uVar3;
    puVar2 = *(undefined1 **)(param_1 + 0xc);
    uVar1 = (**(code **)(*piVar4 + 0xac))(piVar4,0x2cc1cdd8,**(undefined4 **)(param_1 + 8));
    *puVar2 = uVar1;
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc20614,0x2cbc6670,0x18c);
  return;
}


