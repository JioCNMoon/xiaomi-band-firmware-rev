//  @ 0xc31c48c  (thumb)

void FUN_0c31c48c(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = func_0x0c46a3ee(*param_1,*(undefined1 *)(param_2 + 1));
  iVar3 = func_0x0c318c10(param_1,*(undefined2 *)(iVar3 + 4));
  if (iVar3 != 0) {
    *(undefined2 *)(iVar3 + 0x76) = *(undefined2 *)(param_2 + 4);
    if (*(short *)(param_2 + 0xc) == 0) {
      uVar1 = *(ushort *)(param_2 + 6);
      *(ushort *)(iVar3 + 0x60) = uVar1;
      sVar2 = *(short *)(param_2 + 8);
      *(short *)(iVar3 + 0x6a) = sVar2;
      *(undefined2 *)(iVar3 + 0x68) = *(undefined2 *)(param_2 + 10);
      if (((ushort)(sVar2 - 0x17U) < 0xffe7) && (0x16 < uVar1)) {
        func_0x0c319dc4(iVar3,3);
      }
      else {
        func_0x0c3191c6(iVar3);
      }
    }
    else {
      FUN_0c31bea4(iVar3,*(short *)(param_2 + 0xc) + 0x23U | 0x400);
    }
  }
  return;
}


