// FUN_0c0b5954 @ 0xc0b5954  (thumb)

void FUN_0c0b5954(int param_1,int *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  FUN_0c07e224(param_2);
  if (*(char *)(param_1 + 0x84) == '\0') {
    iVar5 = *(int *)(param_1 + 100);
    if (iVar5 != 0) {
      uVar2 = *(ushort *)(iVar5 + 4);
      uVar3 = *(ushort *)(iVar5 + 6);
      *param_2 = iVar5;
      uVar1 = *(undefined1 *)(iVar5 + 1);
      iVar5 = uVar2 - 1;
      iVar4 = uVar3 - 1;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = iVar5;
      param_2[4] = iVar4;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = iVar5;
      param_2[9] = iVar4;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = iVar5;
      param_2[0xd] = iVar4;
      *(undefined1 *)(param_2 + 5) = uVar1;
      return;
    }
  }
  else if (*(char *)(param_1 + 0x84) == '\x01') {
    FUN_0c0a9fa0(3,0x2cb39d38,0x188,0x2cce607c,0x2cb39d98);
    return;
  }
  return;
}


