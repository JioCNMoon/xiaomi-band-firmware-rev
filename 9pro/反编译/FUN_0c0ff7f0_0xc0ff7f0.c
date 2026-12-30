// FUN_0c0ff7f0 @ 0xc0ff7f0  (thumb)

void FUN_0c0ff7f0(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_2 + 8);
  iVar5 = *(int *)(*param_1 + 0x34);
  uVar3 = *(uint *)(iVar5 + iVar6 * 4);
  uVar4 = (param_3 + 1) * 0x1000000;
  cVar1 = *param_2;
  *(uint *)(iVar5 + iVar6 * 4) = uVar3 & 0xffffff | uVar4;
  if (cVar1 != '\x12') {
    bVar2 = *(byte *)(param_1 + 0xd);
    uVar4 = uVar3 & 0xff807f | uVar4 | (uint)bVar2 << 7;
    *(uint *)(iVar5 + iVar6 * 4) = uVar4;
    FUN_0c0ff7a4(param_1,1,(uint)bVar2,uVar4,param_4);
  }
  return;
}


