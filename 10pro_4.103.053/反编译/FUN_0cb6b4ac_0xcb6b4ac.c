// FUN_0cb6b4ac @ 0xcb6b4ac  (thumb)

void FUN_0cb6b4ac(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar3 = *(int *)(param_2 + -4);
  }
  do {
    if (iVar3 == 0) {
      if ((*(char *)(param_1 + 0x121) != '\x02') && (*(char *)(param_1 + 0x121) != '\x04')) {
        return;
      }
LAB_0cb6b4e8:
      iVar3 = FUN_0cb698cc(0);
      if ((iVar3 == 0) || (-1 < (int)((uint)*(byte *)(iVar3 + 0x10a) << 0x1b))) {
        puVar1 = (undefined4 *)FUN_0cbb5f3c(2);
        puVar2 = (undefined4 *)FUN_0cbb5f3c(2);
        uVar5 = 0x8af200c;
      }
      else {
        puVar1 = (undefined4 *)FUN_0cbb5f3c(6);
        puVar2 = (undefined4 *)FUN_0cbb5f3c(6);
        *puVar1 = 0;
        *(undefined2 *)(puVar1 + 1) = 0;
        *puVar2 = 0;
        *(undefined2 *)(puVar2 + 1) = 0;
        *(undefined2 *)((int)puVar2 + 2) = *(undefined2 *)(param_1 + 0x136);
        uVar5 = 0x89aa042;
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 0x138);
      }
      *(undefined1 *)puVar2 = 1;
      *(undefined1 *)((int)puVar2 + 1) = *(undefined1 *)(param_1 + 0x134);
      iVar3 = FUN_0cb62bdc(puVar1,param_2,uVar5);
      *(byte *)(iVar3 + 0x17) = *(byte *)(iVar3 + 0x17) | 4;
      FUN_0cb66260(param_1,iVar3,4,0,0);
      FUN_0cb5fc68(param_1 + 0x48,param_2,iVar3);
      if ((*(int *)(param_1 + 0x60) == 0) || (param_2 == *(int *)(param_1 + 0x60))) {
        *(int *)(param_1 + 0x60) = iVar3;
      }
      iVar4 = *(int *)(param_2 + -8);
      iVar3 = FUN_0cb62bdc(puVar2,param_2,uVar5);
      *(byte *)(iVar3 + 0x17) = *(byte *)(iVar3 + 0x17) | 4;
      FUN_0cb66260(param_1,iVar3,4,0,0);
      FUN_0cb5fc68(param_1 + 0x48,iVar4,iVar3);
      if ((*(int *)(param_1 + 0x60) != 0) && (iVar4 != *(int *)(param_1 + 0x60))) {
        return;
      }
      *(int *)(param_1 + 0x60) = iVar3;
      return;
    }
    if ((*(short *)(iVar3 + 0x14) == 0x200c) || (*(short *)(iVar3 + 0x14) == 0x2042)) {
      if (**(char **)(iVar3 + 4) == '\0') {
        return;
      }
      goto LAB_0cb6b4e8;
    }
    iVar3 = *(int *)(iVar3 + -4);
  } while( true );
}


