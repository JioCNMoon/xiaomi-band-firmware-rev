// FUN_0c017e46 @ 0xc017e46  (FUN_0c3a2658)

undefined4 FUN_0c017e46(short param_1,short param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  
  iVar3 = (int)(char)(*param_3 + -2);
  *(short *)(param_3 + iVar3 * 0x28 + 0xb6) = param_1;
  iVar1 = *(int *)(param_3 + 0x84);
  *(short *)(param_3 + iVar3 * 0x28 + 0xb8) = *(short *)(param_3 + iVar3 * 0x28 + 0xb4) - param_1;
  *(int *)(param_3 + iVar3 * 0x28 + 0xc0) = iVar1 + -1;
  *(short *)(param_3 + iVar3 * 0x28 + 0xae) =
       (short)(iVar1 + -1) - (short)*(undefined4 *)(param_3 + iVar3 * 0x28 + 0xbc);
  *(short *)(param_3 + iVar3 * 0x28 + 0xb2) = param_2 + *(short *)(param_3 + iVar3 * 0x28 + 0xb2);
  param_3[iVar3 * 0x28 + 0xaa] = param_3[iVar3 * 0x28 + 0xaa] + '\x01';
  func_0x0c016e70(param_3 + iVar3 * 0x28 + 0xd0);
  *param_3 = *param_3 + -1;
  func_0x0c017978(param_3);
  if ((param_3[iVar3 * 0x28 + 0xa8] == -1) && (0x14 < *(short *)(param_3 + iVar3 * 0x28 + 0xb4))) {
    if (param_3[iVar3 * 0x28 + 0xac] < '`') {
      if (param_3[iVar3 * 0x28 + 0xac] < 'Q') {
        return 3;
      }
      iVar2 = (int)*(short *)(param_3 + iVar3 * 0x28 + 0xb8);
      bVar5 = SBORROW4(iVar2,0x78);
      iVar1 = iVar2 + -0x78;
      bVar4 = iVar2 == 0x78;
    }
    else {
      iVar2 = (int)*(short *)(param_3 + iVar3 * 0x28 + 0xb8);
      bVar5 = SBORROW4(iVar2,0x3c);
      iVar1 = iVar2 + -0x3c;
      bVar4 = iVar2 == 0x3c;
    }
    if (!bVar4 && iVar1 < 0 == bVar5) {
      param_3[iVar3 * 0x28 + 0xa8] = '\0';
    }
  }
  return 3;
}


