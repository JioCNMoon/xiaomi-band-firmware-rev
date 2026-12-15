// FUN_0cb34cd8 @ 0xcb34cd8  (thumb)

undefined4 FUN_0cb34cd8(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = param_2;
  for (uVar3 = 0; uVar3 < (uint)param_4[1]; uVar3 = uVar3 + 1) {
    iVar4 = *param_4;
    iVar6 = uVar3 * 0x10;
    iVar5 = iVar4 + uVar3 * 0x10;
    if (*(int *)(iVar5 + 8) == 0) {
      (*pcRam2014bb7c)(param_1,2,0x2cd1a758,0x2cd1a74c,uVar3,*(undefined4 *)(iVar4 + iVar6));
    }
    else {
      if ((*(int *)(iVar4 + iVar6) != 0) && (iVar1 = FUN_0cb34c9c(), iVar1 != 0)) {
        uVar2 = (*pcRam2014bc4c)(*(undefined4 *)(iVar5 + 8));
      }
      (*pcRam2014bb7c)(param_1,2,0x2cd1a73c,0x2cd1a72c,uVar3,*(undefined4 *)(iVar4 + iVar6),
                       *(undefined4 *)(iVar5 + 8));
    }
  }
  *(undefined4 *)(*param_1 + 0x30) = param_2;
  *(undefined4 *)(*param_1 + 0x34) = uVar2;
  (*pcRam2014bb7c)(param_1,2,0x2cd1a758,0x2cd1a768,param_2,uVar2);
  return 1;
}


