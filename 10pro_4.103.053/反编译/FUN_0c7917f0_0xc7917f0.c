// FUN_0c7917f0 @ 0xc7917f0  (thumb)

void FUN_0c7917f0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0e04);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = *param_2;
    if ((iVar3 == 0) || (iVar1 = *(int *)(iVar3 + 8), iVar1 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0xc) * param_2[1];
      switch(*(undefined1 *)(iVar3 + 2)) {
      case 0:
        uVar2 = (uint)*(byte *)(iVar1 + iVar4);
        break;
      case 1:
        uVar2 = (uint)*(char *)(iVar1 + iVar4);
        break;
      case 2:
        uVar2 = (uint)*(ushort *)(iVar1 + iVar4);
        break;
      case 3:
        uVar2 = (uint)*(short *)(iVar1 + iVar4);
        break;
      case 4:
      case 5:
        uVar2 = *(uint *)(iVar1 + iVar4);
        break;
      case 6:
        uVar2 = (uint)*(float *)(iVar1 + iVar4);
        break;
      default:
        FUN_0ca4ef40(3,0,0x2cc8d724,0x2cc946f0,0x2cde0de4,*(undefined1 *)(iVar3 + 2));
        uVar2 = 0;
      }
    }
  }
  (*(code *)0x1c065829)(param_1 + 0xa8,uVar2);
  return;
}


