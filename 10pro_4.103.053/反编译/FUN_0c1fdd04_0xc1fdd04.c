// FUN_0c1fdd04 @ 0xc1fdd04  (thumb)

int FUN_0c1fdd04(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  if ((param_4 < 0) || (iVar5 = 0, (int)(uint)(param_3 < *(uint *)(param_1 + 0x1c)) <= param_4)) {
    FUN_0ca4ef40(0xa03,0,0x2cbd89f8,0x2cd805ec,param_3,param_4);
    iVar5 = -0x1d;
  }
  else {
    uVar2 = (uint)*(byte *)((int)param_2 + 7);
    uVar3 = param_4 << uVar2 | param_3 << (uVar2 - 0x20 & 0xff) | param_3 >> (0x20 - uVar2 & 0xff);
    iVar4 = param_3 << uVar2;
    lVar6 = FUN_0ca27eb8(*param_2,param_2,iVar4,uVar3,0);
    if (lVar6 == -1) {
      piVar1 = (int *)FUN_0ca40254();
      iVar5 = *piVar1;
      FUN_0ca4ef40(0xa03,0,0x2cbd8a18,0x2cd805ec,iVar4,uVar3,-iVar5);
      return -iVar5;
    }
    if (lVar6 == CONCAT44(uVar3,iVar4)) {
      iVar4 = FUN_0ca2a76c(*param_2,param_2[7],param_2[4]);
      if (iVar4 < 0) {
        piVar1 = (int *)FUN_0ca40254();
        iVar5 = *piVar1;
        FUN_0ca4ef40(0xa03,0,0x2cbd8a64,0x2cd805ec,param_2[4]);
        return -iVar5;
      }
      if (param_2[4] != iVar4) {
        FUN_0ca4ef40(0xa03,0,0x2cbd8a9c,0x2cd805ec,param_2[4],iVar4);
        iVar5 = -0x3d;
      }
    }
    else {
      FUN_0ca4ef40(0xa03,0,0x2cbd8a3c,0x2cd805ec,lVar6,iVar4,uVar3);
      iVar5 = -0x16;
    }
  }
  return iVar5;
}


