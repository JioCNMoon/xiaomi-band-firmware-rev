// FUN_0cbad7fc @ 0xcbad7fc  (thumb)

void FUN_0cbad7fc(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_1c [8];
  
  if ((*(byte *)(param_2 + 0x60) & 0x7f) == 1) {
    puVar3 = (undefined4 *)FUN_0cbb5f3c(0xe);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined2 *)(puVar3 + 3) = 0;
    FUN_0cb69c84(*(undefined4 *)(param_1 + 0xc),puVar3);
    bVar5 = (*(uint *)(param_1 + 0x20) & 0x40) != 0;
    uVar1 = (uint)bVar5;
    uVar4 = (uint)!bVar5;
    FUN_0cb9b9d0(auStack_1c,param_2 + uVar4 * 0x40 + 0x82,param_2 + uVar1 * 0x40 + 0x82,
                 param_2 + uVar4 * 0x10 + 0x1e,param_2 + uVar1 * 0x10 + 0x1e);
    FUN_0cbaef28(puVar3 + 2,auStack_1c);
  }
  else {
    puVar3 = (undefined4 *)FUN_0cbb5f3c(0xe);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined2 *)(puVar3 + 3) = 0;
    FUN_0cb69c84(*(undefined4 *)(param_1 + 0xc),puVar3);
  }
  piVar2 = piRam2014fb2c;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x8000;
  if (*(code **)(*piVar2 + 0x18) != (code *)0x0) {
    (**(code **)(*piVar2 + 0x18))(6,puVar3);
  }
  FUN_0cbad630(param_1,param_2);
  return;
}


