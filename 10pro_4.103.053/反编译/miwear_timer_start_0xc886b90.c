// miwear_timer_start @ 0xc886b90  (thumb)

void miwear_timer_start(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = func_0x0c596100(param_1,0,0x14);
  iVar2 = func_0x0c596890(param_1);
  uVar3 = (uint)*(ushort *)(param_1 + 0xe0);
  iVar7 = *(int *)(param_1 + 0x54c);
  if (uVar3 != 0) {
    iVar5 = 0;
    do {
      while( true ) {
        iVar4 = *(int *)(param_1 + 0xdc) + iVar5 * 0x18;
        if (*(int *)(iVar4 + 0xc) != 0) break;
        iVar5 = iVar5 + 1;
        if ((int)uVar3 <= iVar5) goto LAB_0c886bfa;
      }
      iVar6 = *(int *)(iVar4 + 8);
      func_0x0c595d10(*(int *)(iVar4 + 0xc),iVar2 / 2 - *(int *)(iVar4 + 4) / 2,iVar7);
      uVar3 = (uint)*(ushort *)(param_1 + 0xe0);
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + iVar6 + iVar1;
    } while (iVar5 < (int)uVar3);
  }
LAB_0c886bfa:
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfd;
  return;
}


