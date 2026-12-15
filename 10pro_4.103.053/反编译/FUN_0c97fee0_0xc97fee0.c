// FUN_0c97fee0 @ 0xc97fee0  (thumb)

undefined4 FUN_0c97fee0(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  byte bStack_5d;
  byte bStack_5c;
  byte bStack_5b;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  FUN_0c983d1c(0x2ce0f3d8,0x2ccef5d4);
  puVar4 = param_1 + 0x14;
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar4;
  while( true ) {
    bVar5 = uVar1 == 0x7fffffff;
    if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(puVar4), bVar5)) {
      *puVar4 = uVar3;
    }
    if (((bVar5) || (uVar1 = FUN_0ca67ca8(puVar4), -1 < (int)uVar1)) ||
       ((uVar1 != 0xfffffffc && (uVar1 != 0xffffff83)))) break;
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar4;
  }
  if (*(byte *)(param_1 + 9) != param_3) {
    *(byte *)(param_1 + 9) = (byte)param_3;
    if (param_3 == 0) {
      FUN_0ca6c348(0,param_1 + 0xc);
      iVar2 = param_1[0xb];
      bStack_5c = 10;
      uStack_58 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
      uStack_54 = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
      uStack_4c = 1;
      uStack_52 = 0x40;
      uStack_40 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
      uStack_3c = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
      uStack_3a = 1;
      uStack_34 = 1;
      pbStack_38 = &bStack_5d;
      bStack_5d = (byte)param_3;
      pbStack_50 = &bStack_5c;
      iVar2 = FUN_0c94b950(*(undefined4 *)(iVar2 + 4),&uStack_58,2);
      if (iVar2 < 0) {
        FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
      }
      bStack_5c = 10;
      bStack_5d = bStack_5d & 0xfc;
      iVar2 = *(int *)(param_1[0xb] + 4);
      uStack_58 = *(undefined4 *)(iVar2 + 8);
      uStack_54 = *(undefined2 *)(iVar2 + 4);
      uStack_4c = 2;
      uStack_52 = 0;
      bStack_5b = bStack_5d;
      pbStack_50 = &bStack_5c;
      iVar2 = FUN_0c94b950(*(undefined4 *)(param_1[0xb] + 4),&uStack_58,1);
      if (iVar2 < 0) {
        FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
      }
      *(undefined1 *)((int)param_1 + 0x61) = 1;
      uVar1 = FUN_0c980bd0(param_1 + 0x1a,*param_1,0);
      *(undefined1 *)((int)param_1 + 0x61) = 0;
    }
    else {
      iVar2 = param_1[0xb];
      bStack_5d = 0;
      bStack_5c = 10;
      uStack_58 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
      pbStack_38 = &bStack_5d;
      uStack_54 = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
      uStack_4c = 1;
      uStack_52 = 0x40;
      uStack_40 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
      uStack_3c = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
      uStack_3a = 1;
      uStack_34 = 1;
      pbStack_50 = &bStack_5c;
      iVar2 = FUN_0c94b950(*(undefined4 *)(iVar2 + 4),&uStack_58,2);
      if (iVar2 < 0) {
        FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
      }
      bStack_5d = bStack_5d & 0xfc | 1;
      bStack_5c = 10;
      iVar2 = *(int *)(param_1[0xb] + 4);
      uStack_58 = *(undefined4 *)(iVar2 + 8);
      uStack_54 = *(undefined2 *)(iVar2 + 4);
      uStack_4c = 2;
      uStack_52 = 0;
      bStack_5b = bStack_5d;
      pbStack_50 = &bStack_5c;
      iVar2 = FUN_0c94b950(*(undefined4 *)(param_1[0xb] + 4),&uStack_58,1);
      if (iVar2 < 0) {
        uVar1 = FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
        *(undefined1 *)((int)param_1 + 0x61) = 1;
      }
      else {
        uVar1 = FUN_0ca6c144(0,param_1 + 0xc,0xc980139,param_1,(uint)param_1[10] / 100,0);
        *(undefined1 *)(param_1 + 0x12) = 0;
        *(undefined1 *)((int)param_1 + 0x61) = 1;
      }
    }
  }
  ExclusiveAccess(puVar4);
  bVar5 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar5) {
    *puVar4 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar5 || uVar1 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  return 0;
}


