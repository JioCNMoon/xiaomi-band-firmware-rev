// FUN_0c0f19b0 @ 0xc0f19b0  (thumb)

int FUN_0c0f19b0(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 0;
  uVar7 = (uint)bRam00000062;
  param_2 = param_2 + 4;
  do {
    if ((int)uVar7 <= iVar6) {
      return 0;
    }
    iVar5 = iVar6 * 0x18 + iRam00000066;
    bVar1 = *(byte *)(iVar5 + 0x10);
    for (iVar4 = 0; iVar4 < (int)(uint)bVar1; iVar4 = iVar4 + 1) {
      iVar3 = iVar4 * 0x44 + *(int *)(iVar5 + 0x14);
      iVar2 = FUN_0c06674e(iVar3 + 1,param_2,0x10,0x44,param_2);
      if (iVar2 == 0) {
        return iVar3;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


