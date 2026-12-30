// FUN_0c74d74c @ 0xc74d74c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c74d74c(uint *param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  ushort auStack_1c [2];
  
  uVar6 = param_1[4];
  iVar2 = FUN_0c73f378(uVar6,param_2 + 0xe);
  if (iVar2 == 0) {
    return;
  }
  if (*(char *)(uVar6 + 8) == '\0') {
    cVar5 = *(char *)(param_2 + 0x17);
  }
  else {
    puVar3 = (undefined1 *)ctrl_data_init(1);
    param_1[5] = 0x8878c20;
    *puVar3 = 0;
    FUN_0c73e50c();
    cVar5 = *(char *)(param_2 + 0x17);
  }
  if (cVar5 == '\x03') {
    auStack_1c[0] = 0;
    FontName(auStack_1c,*param_3);
    if (-1 < (int)((uint)auStack_1c[0] << 0x1f)) {
      if ((*param_1 & 0xf000000) != 0x1000000) {
        *param_1 = *param_1 & 0xf0ffffff | 0x1000000;
        puVar4 = (undefined4 *)FUN_0c72ac14(0x10);
        puVar4[2] = _FUN_0c74d80c;
        uVar1 = *(undefined2 *)(param_2 + 4);
        *(undefined1 *)(puVar4 + 1) = 1;
        *(undefined2 *)(puVar4 + 3) = uVar1;
        *(undefined1 *)((int)puVar4 + 0xe) = 1;
        *puVar4 = 0x10000;
        CapHeight();
        return;
      }
      return;
    }
    if (*(char *)(param_3 + 4) != '\0') {
      *(char *)(param_3 + 4) = *(char *)(param_3 + 4) + -1;
    }
    EndKernData(*param_3);
    cVar5 = '\0';
  }
  else {
    cVar5 = *(char *)(param_2 + 0x18);
    if (cVar5 == '\0') {
      cVar5 = '\x05';
    }
  }
  FUN_0c74afec(param_1,1,0,cVar5);
  return;
}


