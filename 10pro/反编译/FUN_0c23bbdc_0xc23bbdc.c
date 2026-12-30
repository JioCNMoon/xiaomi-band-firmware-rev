// FUN_0c23bbdc @ 0xc23bbdc  (thumb)

int FUN_0c23bbdc(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_2c [2];
  
  iVar5 = param_2 + param_3 * 4;
  if (*(int *)(iVar5 + 0x140) == 0) {
    if (*(int *)(*(int *)(param_2 + 0x1c4) + 0x44) == 2) {
      iVar4 = FUN_0c2377d4();
      if (iVar4 != 0) {
        return iVar4;
      }
      if (*(int *)(iVar5 + 0x140) != 0) {
        return 0;
      }
    }
    auStack_2c[0] = 0;
    bVar1 = *(byte *)(param_2 + 0x30f);
    puVar3 = (undefined1 *)(*pcRam200c9ae0)(0x10,1);
    if (puVar3 == (undefined1 *)0x0) {
      (*pcRam200c9aec)();
      return 0x1b;
    }
    *(undefined4 *)(puVar3 + 4) = param_4;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 8) = param_5;
    *(uint *)(puVar3 + 0xc) = (uint)bVar1;
    iVar5 = FUN_0c2397f0(auStack_2c,0x200c9a68,puVar3);
    uVar2 = auStack_2c[0];
    if (iVar5 != 0) {
      (*pcRam200c9aec)(puVar3);
      return iVar5;
    }
    (*pcRam200c9aec)();
    FUN_0c23981c(param_1,param_2,param_3,uVar2);
  }
  return 0;
}


