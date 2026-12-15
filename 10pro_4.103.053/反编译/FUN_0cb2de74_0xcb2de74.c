// FUN_0cb2de74 @ 0xcb2de74  (thumb)

int FUN_0cb2de74(int param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = param_3;
  iVar5 = param_4;
  for (uVar4 = 0; (uint)(param_3 <= uVar4) <= (uint)-param_4; uVar4 = uVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0x40);
    uVar1 = *(undefined1 *)(param_2 + uVar4);
    *(undefined1 *)(param_1 + iVar3) = uVar1;
    iVar3 = iVar3 + 1;
    *(int *)(param_1 + 0x40) = iVar3;
    if (iVar3 == 0x40) {
      FUN_0cb2dcac(param_1,param_1,uVar2,uVar1,iVar5);
      uVar2 = *(int *)(param_1 + 0x4c) + (uint)(0xfffffdff < *(uint *)(param_1 + 0x48));
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) + 0x200;
      *(uint *)(param_1 + 0x4c) = uVar2;
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  return -(uint)(param_3 > uVar4) - param_4;
}


