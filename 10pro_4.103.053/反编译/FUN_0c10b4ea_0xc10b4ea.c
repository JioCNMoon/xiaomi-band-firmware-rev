// FUN_0c10b4ea @ 0xc10b4ea  (thumb)

void FUN_0c10b4ea(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  iRam20122764 = 0x20122768;
  iVar3 = param_3;
  puVar5 = (undefined1 *)0x20122768;
  do {
    iVar3 = iVar3 + 1;
    *puVar5 = (char)param_3;
    iVar1 = iRam20122764;
    puVar5 = puVar5 + 1;
  } while (iVar3 != 0x48);
  uRam20122768 = uRam200eca4c;
  *(undefined4 *)(iRam20122764 + 0xc) = uRam200eca48;
  *(undefined4 *)(iVar1 + 4) = uRam201227b4;
  while( true ) {
    uVar4 = *(uint *)(iVar1 + 4);
    if ((uVar4 & 0x3f) == 0) break;
    *(uint *)(iVar1 + 4) = uVar4 + 4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -4;
  }
  if (uVar4 != 0) {
    *(uint *)(iVar1 + 0x10) = uVar4;
    *(uint *)(iVar1 + 0x14) = uVar4;
    *(int *)(iVar1 + 0x20) = iVar1 + 0x20;
    *(int *)(iVar1 + 0x24) = iVar1 + 0x20;
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0xc);
    piVar2 = (int *)func_0x0c113cdc(0x18);
    iVar3 = iRam20122764;
    if (piVar2 != (int *)0x0) {
      piVar2[2] = 0;
      piVar2[3] = *(int *)(iVar3 + 0x18);
      piVar2[4] = 0;
      *piVar2 = iVar3 + 0x20;
      piVar2[1] = *(int *)(iVar3 + 0x24);
      *(int **)(iVar3 + 0x24) = piVar2;
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = (int)piVar2;
      }
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      goto LAB_0c10b522;
    }
  }
  FUN_0c10b438();
LAB_0c10b522:
  FUN_0c9d0874();
  return;
}


