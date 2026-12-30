// FUN_0c092720 @ 0xc092720  (thumb)

void FUN_0c092720(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 4) == '\0') {
    *param_3 = iVar2 + 8 + *(int *)(iVar2 + 0x2c);
    iVar2 = 0x10 - *(int *)(iVar2 + 0x2c);
  }
  else if (*(char *)(iVar2 + 4) == '\x01') {
    if (*(int *)(iVar2 + 0x28) == 0) {
      uVar3 = *(uint *)(iVar2 + 0xc);
      if (0x200000 < uVar3) {
        FUN_0c064b8a(0x2c624641,0xc2);
      }
      iVar1 = FUN_0c071170(uVar3);
      if (iVar1 == 0) {
        return;
      }
      func_0x0c4349f0(iVar2 + 0x18,iVar2 + 8,0x10);
      *(int *)(iVar2 + 0x28) = iVar1;
      *param_3 = iVar1;
      param_3[1] = uVar3;
      return;
    }
    *param_3 = *(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x2c);
    iVar2 = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x2c);
  }
  else {
    iVar2 = 0;
    *param_3 = 0;
  }
  param_3[1] = iVar2;
  return;
}


