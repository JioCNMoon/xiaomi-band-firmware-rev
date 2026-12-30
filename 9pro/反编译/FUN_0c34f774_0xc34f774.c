// FUN_0c34f774 @ 0xc34f774  (thumb)

int * FUN_0c34f774(int *param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iStack_1c;
  
  uVar4 = param_3;
  if (*(short *)(param_2 + 0xe) == 3) goto LAB_0c34f794;
  uVar4 = 0;
  uVar3 = 0x482;
  while( true ) {
    FUN_0c064b8a(0x2c7071bf,uVar3);
LAB_0c34f794:
    puVar1 = (ushort *)(uVar4 + 0xe);
    uVar4 = *puVar1 & 0x400;
    if ((*puVar1 & 0x400) != 0) break;
    uVar3 = 0x483;
  }
  styleList();
  while( true ) {
    textAlign(&iStack_1c,param_2);
    iVar5 = *param_1;
    if ((iVar5 == iStack_1c) || (iVar2 = transitionProperty(param_3,iVar5), iVar2 != 0)) break;
    *param_1 = iVar5 + 0x20;
  }
  return param_1;
}


