// FUN_0c80a4c4 @ 0xc80a4c4  (thumb)

void FUN_0c80a4c4(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_178 [352];
  
  iVar1 = FUN_0c80b4e0();
  if (iVar1 != 0) {
    iVar6 = iVar1 + 0x68;
    for (piVar2 = (int *)func_0x0c5961e0(iVar6); piVar2 != (int *)0x0;
        piVar2 = (int *)func_0x0c596278(iVar6,piVar2)) {
      if (*piVar2 == *(int *)(param_1 + 0x10)) {
        func_0x0c597188();
        puVar4 = (undefined4 *)func_0x0c5971d0(iVar6);
        goto LAB_0c80a50a;
      }
    }
    iVar1 = iVar1 + 0x74;
    piVar2 = (int *)func_0x0c5961e0(iVar1);
    if (piVar2 != (int *)0x0) {
LAB_0c80a5dc:
      if (*piVar2 != *(int *)(param_1 + 0x10)) goto LAB_0c80a5d4;
      func_0x0c597188();
      puVar4 = (undefined4 *)func_0x0c5971d0(iVar1);
LAB_0c80a50a:
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      *(undefined1 *)(puVar4 + 0x14) = 1;
      *puVar4 = uVar5;
      FUN_0c808b2c(puVar4 + 2,param_1 + 0x18);
      if (*(char *)(param_1 + 0x30) == '\0') {
        *(char *)(puVar4 + 8) = (char)piVar2[8];
        *(undefined1 *)((int)puVar4 + 0x21) = *(undefined1 *)((int)piVar2 + 0x21);
      }
      if (*(char *)(param_1 + 0x2e) == '\0') {
        *(undefined1 *)((int)puVar4 + 0x1e) = *(undefined1 *)((int)piVar2 + 0x1e);
        *(undefined1 *)((int)puVar4 + 0x1f) = *(undefined1 *)((int)piVar2 + 0x1f);
      }
      if (*(char *)(param_1 + 0x2c) == '\0') {
        *(char *)(puVar4 + 7) = (char)piVar2[7];
        *(undefined1 *)((int)puVar4 + 0x1d) = *(undefined1 *)((int)piVar2 + 0x1d);
      }
      if (*(char *)(param_1 + 0x25) == '\0') {
        *(undefined1 *)((int)puVar4 + 0x15) = *(undefined1 *)((int)piVar2 + 0x15);
        *(undefined1 *)((int)puVar4 + 0x16) = *(undefined1 *)((int)piVar2 + 0x16);
      }
      FUN_0c808f2c(puVar4,0);
      if (*(char *)((int)piVar2 + 0x21) == '\x01') {
        if (*(char *)((int)puVar4 + 0x21) == '\x01') {
          FUN_0c809880(piVar2);
          FUN_0c80974c(puVar4);
          *(undefined1 *)(puVar4 + 0x14) = 1;
        }
        else {
          FUN_0c809880(piVar2);
        }
      }
      else if (*(char *)((int)puVar4 + 0x21) == '\x01') {
        FUN_0c80974c(puVar4);
        *(undefined1 *)(puVar4 + 0x14) = 1;
      }
      FUN_0c808da0(piVar2);
      puVar3 = (undefined4 *)func_0x0c596e18(auStack_178,0,0x160);
      *(undefined2 *)(puVar3 + 2) = 4;
      *puVar3 = 0x131111;
      puVar3[4] = *puVar4;
      iVar1 = FUN_0c8ee6ac(puVar3,0);
      goto joined_r0x0c80a5a4;
    }
LAB_0c80a5f6:
    puVar4 = (undefined4 *)func_0x0c596e18(auStack_178,0,0x160);
    *(undefined1 *)(puVar4 + 4) = 1;
    *(undefined2 *)(puVar4 + 2) = 8;
    *puVar4 = 0x131111;
    iVar1 = FUN_0c8ee6ac(puVar4,0);
joined_r0x0c80a5a4:
    if (-1 < iVar1) {
      FUN_0c80a2ec(1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccab9a4,0x2ccab48c,0x2cdeac08);
    FUN_0c80a2ec(1);
  }
  return;
LAB_0c80a5d4:
  piVar2 = (int *)func_0x0c596278(iVar1,piVar2);
  if (piVar2 == (int *)0x0) goto LAB_0c80a5f6;
  goto LAB_0c80a5dc;
}


