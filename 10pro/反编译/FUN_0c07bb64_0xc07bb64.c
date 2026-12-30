// FUN_0c07bb64 @ 0xc07bb64  (thumb)

void FUN_0c07bb64(int param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    FUN_0c07a164();
    iVar5 = *(int *)(param_1 + 8);
joined_r0x0c07bc58:
    if (iVar5 == 0) goto LAB_0c07bba0;
  }
  else {
    bVar1 = *(byte *)(iVar5 + 0x32);
    if ((bVar1 & 0x30) == 0) {
      uVar6 = *(uint *)(iVar5 + 0x24);
      uVar3 = FUN_0c07a164();
      if ((int)(uVar3 & uVar6) < 0) {
        if ((int)uVar3 < (int)uVar6) {
          uVar3 = uVar6;
        }
        nsh_session(param_1,((uint)bVar1 << 0x1a) >> 0x1e,-uVar3,param_2);
        iVar5 = *(int *)(param_1 + 8);
      }
      else {
        iVar5 = *(int *)(param_1 + 8);
      }
      goto joined_r0x0c07bc58;
    }
  }
  if ((*(byte *)(iVar5 + 0x32) & 0xc) != 0) {
    return;
  }
LAB_0c07bba0:
  cVar2 = func_0x0c0c7f18(param_1,0,0x27);
  if (cVar2 == '\x01') {
    iVar5 = FUN_0c079e74(param_1);
  }
  else {
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 != 0) {
      iVar5 = -*(int *)(iVar5 + 0x20);
    }
  }
  cVar2 = func_0x0c0c7f18(param_1,0,0x27);
  if (cVar2 == '\x01') {
    if (*(int *)(param_1 + 8) == 0) {
      func_0x0c0c7f18(param_1,0,0x27);
      return;
    }
    iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x20);
  }
  else {
    iVar7 = FUN_0c079d7c(param_1);
  }
  cVar2 = func_0x0c0c7f18(param_1,0,0x27);
  if (cVar2 == '\x01') {
    if ((iVar5 < 0) && (0 < iVar7)) {
      nsh_session(param_1,iVar5,0,param_2);
    }
  }
  else if ((iVar7 < 0) && (0 < iVar5)) {
    iVar4 = -iVar7;
    if (iVar5 <= -iVar7) {
      iVar4 = iVar5;
    }
    nsh_session(param_1,iVar4,0,param_2);
  }
  return;
}


