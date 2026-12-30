// FUN_0c138f08 @ 0xc138f08  (thumb)

void FUN_0c138f08(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 4) & 0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    if (uVar3 < 0x10) {
LAB_0c138f56:
      FUN_0c124180(0x2cb2ac1c,0x37);
      goto LAB_0c138f5e;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    if (iVar4 != param_1) goto LAB_0c138f68;
    if ((*(uint *)(*(int *)(param_1 + 0xc) + 4) & 0xfffffffc) <= uVar3) {
      iVar2 = *(int *)(iVar4 + 8);
      if (iVar2 == 0) {
        return;
      }
      if (*(int *)(iVar2 + 0xc) != iVar4) goto LAB_0c138f78;
      if (*(uint *)(iVar2 + 4) < 4) {
        return;
      }
      if (uVar3 <= (*(uint *)(iVar2 + 4) & 0xfffffffc)) {
        return;
      }
      FUN_0c124180(0x2cb2ac1c,0x3c);
      goto LAB_0c138f56;
    }
  }
  else {
    if (7 < uVar3) {
      return;
    }
LAB_0c138f5e:
    FUN_0c124180(0x2cb2ac1c,0x31,0);
LAB_0c138f68:
    FUN_0c124180(0x2cb2ac1c,0x38);
  }
  FUN_0c124180(0x2cb2ac1c,0x39);
LAB_0c138f78:
  uVar1 = FUN_0c124180(0x2cb2ac1c,0x3a);
  FUN_0c138460(uVar1,&UNK_0c1f8f09,0);
  return;
}


