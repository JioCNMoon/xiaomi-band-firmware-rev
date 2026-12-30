// FUN_0c2f7764 @ 0xc2f7764  (thumb)

void FUN_0c2f7764(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uStack_24;
  undefined1 auStack_20 [12];
  
  cVar1 = *(char *)(param_1 + 0x18);
  if ((cVar1 != '\0') && (cVar1 != '\x05')) {
    return;
  }
  if ((cVar1 != '\0') && (cVar1 != '\x05')) {
    return;
  }
  if ((int)(*(uint *)(param_1 + 0x14) << 0x18) < 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffff7f;
    return;
  }
  iVar5 = *(int *)(param_1 + 0x30) + *(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc;
  uVar3 = *(uint *)(iVar5 + 0x10);
  iVar5 = iVar5 - (uint)*(byte *)(param_1 + 0x19);
  if (uVar3 == 0xffffffff) {
LAB_0c2f77a0:
    puVar4 = (undefined1 *)0x2c6f0a4c;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x2c);
    if (((*(uint *)(param_1 + 0x24) ^ uVar3) & uVar6) == 0) {
      if (~uVar6 == (uVar3 & ~uVar6)) goto LAB_0c2f77a0;
    }
    else {
      FUN_0c2f772c(param_1,uVar3,&uStack_24);
      uVar3 = uStack_24;
    }
    uStack_24 = uVar3;
    uVar3 = uStack_24;
    iVar2 = FUN_0c2f653c(uStack_24,auStack_20,param_1);
    if (iVar2 < 0) {
      FUN_0c2f66ec(param_1,uVar3);
      return;
    }
    puVar4 = auStack_20;
  }
  func_0x0c4349f0(iVar5,puVar4,6);
  func_0x0c4349f0(iVar5 + 6,param_1 + 0x1e);
  *(undefined2 *)(iVar5 + 0xc) = 8;
  *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + 0xe;
  return;
}


