// is_group_def @ 0xc3c1ff2  (thumb)

void is_group_def(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  FUN_0c3c1f72(param_1,0);
  if (*(char *)(param_1 + 0x92) == '\0') {
    FUN_0c3bdf02(param_1);
  }
  else if (*(char *)(param_1 + 0x92) == '\x01') {
    if (*(int *)(param_1 + 0x94) != 0) {
      iVar3 = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      while( true ) {
        if ((int)(uint)*(ushort *)(param_1 + 0x98) <= iVar3) break;
        iVar2 = *(int *)(*(int *)(param_1 + 0x94) + iVar3 * 0x14 + 8);
        if (iVar2 != 0) {
          if (*(code **)(param_1 + 0x58) != (code *)0x0) {
            (**(code **)(param_1 + 0x58))(param_1,iVar2,*(undefined4 *)(param_1 + 0x48));
          }
          func_0x0c1c2784(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar3 * 0x14 + 8));
        }
        iVar3 = iVar3 + 1;
      }
      func_0x0c1d8498();
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined2 *)(param_1 + 0x98) = 0;
    }
    iVar3 = (**(code **)(param_1 + 0x5c))(param_1,*(undefined4 *)(param_1 + 0x48));
    if (0 < iVar3) {
      sVar4 = 0;
      iVar2 = (int)*(short *)(param_1 + 0xb2);
      if (iVar3 <= *(short *)(param_1 + 0xb2)) {
        iVar2 = iVar3;
      }
      *(short *)(param_1 + 0x84) = (short)iVar3;
      for (; (int)sVar4 < (int)(short)iVar2; sVar4 = sVar4 + 1) {
        func_0x0c4721a8(param_1,(int)sVar4,1);
        *(short *)(param_1 + 0x82) = *(short *)(param_1 + 0x82) + 1;
      }
      *(short *)(param_1 + 0x82) = *(short *)(param_1 + 0x82) + -1;
      if (*(short *)(param_1 + 0x98) != 0) {
        *(undefined1 *)(param_1 + 0xb5) = 0;
        *(undefined2 *)(param_1 + 0xc4) = 0;
        *(undefined2 *)(param_1 + 0xb6) = 0x80;
        *(undefined2 *)(param_1 + 0xb8) = *(undefined2 *)(param_1 + 0xa2);
        FUN_0c3be0e4(param_1);
        func_0x0c1bc880(param_1);
        uVar1 = FUN_0c3bc63c(*(int *)(param_1 + 0x94) + *(char *)(param_1 + 0xb5) * 0x14);
        *(undefined2 *)(param_1 + 0x2cc) = uVar1;
      }
    }
  }
  FUN_0c3c0d04(param_1);
  return;
}


