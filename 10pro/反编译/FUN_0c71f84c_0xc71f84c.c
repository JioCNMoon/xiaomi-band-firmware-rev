// FUN_0c71f84c @ 0xc71f84c  (thumb)

void FUN_0c71f84c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 2) {
    iVar4 = param_1 + param_2 * 0x78;
    func_0x0c4c8980(iVar4,0,0x78,param_2 * 0xf,param_4);
    *(int *)(iVar4 + 0x74) = param_1;
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x50) = 1;
    }
    else if (param_2 == 1) {
      *(undefined1 *)(param_1 + 200) = 2;
    }
    iVar3 = param_1 + param_2 * 0x78;
    if (*(int *)(iVar3 + 0x34) != 0) {
      FUN_0c641dcc();
      *(undefined4 *)(iVar3 + 0x34) = 0;
    }
    iVar3 = param_1 + param_2 * 0x78;
    uVar5 = *(undefined4 *)(iVar3 + 0x74);
    uVar1 = *(undefined1 *)(iVar3 + 0x50);
    func_0x0c4c8980(iVar4,0,0x78);
    iVar4 = param_2 * 0x78 + 0x68 + param_1;
    *(undefined4 *)(iVar3 + 0x74) = uVar5;
    *(undefined1 *)(iVar3 + 0x50) = uVar1;
    *(undefined4 *)(param_1 + param_2 * 0x78) = 0xffffffff;
    *(undefined4 *)(iVar3 + 4) = 0xffffffff;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    uVar2 = FUN_0c714708(0x2cc26c9c);
    if (3 < uVar2) {
      uVar5 = 0x2cc26ce8;
FUN_0c6427d0:
      FUN_0c130cf8(6,uVar5);
      return;
    }
  }
  else {
    iVar4 = FUN_0c714708(0x2cc26c9c);
    if (iVar4 != 0) {
      uVar5 = 0x2cc26d1c;
      goto FUN_0c6427d0;
    }
  }
  return;
}


