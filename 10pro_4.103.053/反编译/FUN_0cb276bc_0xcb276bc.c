// FUN_0cb276bc @ 0xcb276bc  (thumb)

void FUN_0cb276bc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_420 [1024];
  
  if (param_2 == 0) {
    param_3 = 0;
  }
  *(int *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = 0;
LAB_0cb276de:
  if (*(int *)(param_1 + 0x28) != 0) goto LAB_0cb27744;
  while (uVar2 = *(uint *)(param_1 + 0x88), uVar2 == 0) {
    FUN_0cb271c4(param_1);
    uVar1 = FUN_0cb27588(param_1);
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    if (*(int *)(param_1 + 0x78) != 0x49444154) goto LAB_0cb277aa;
  }
  iVar4 = *(int *)(param_1 + 0xe8);
  if (*(uint *)(param_1 + 0xf0) <= uVar2) {
    uVar2 = *(uint *)(param_1 + 0xf0);
  }
  if (iVar4 == 0) {
LAB_0cb27712:
    iVar4 = FUN_0cb26c5a(param_1,uVar2);
    if (iVar4 == 0) goto LAB_0cb277aa;
    func_0x0cbbb510(iVar4,0,uVar2);
    *(int *)(param_1 + 0xe8) = iVar4;
    *(uint *)(param_1 + 0xec) = uVar2;
  }
  else if (*(uint *)(param_1 + 0xec) < uVar2) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    FUN_0cb26c98(param_1,iVar4);
    goto LAB_0cb27712;
  }
  FUN_0cb27162(param_1,iVar4,uVar2);
  *(int *)(param_1 + 0x24) = iVar4;
  *(uint *)(param_1 + 0x28) = uVar2;
  *(uint *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) - uVar2;
LAB_0cb27744:
  iVar4 = param_3;
  if (param_2 != 0) goto LAB_0cb277b0;
  iVar4 = 0x400;
  *(undefined1 **)(param_1 + 0x30) = auStack_420;
  do {
    *(int *)(param_1 + 0x34) = iVar4;
    iVar4 = FUN_0cb27210(param_1,0);
    iVar3 = *(int *)(param_1 + 0x34);
    if (param_2 == 0) {
      iVar3 = 0x400 - iVar3;
    }
    param_3 = iVar3 + param_3;
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (iVar4 == 1) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 8;
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
      if (((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x88) == 0)) && (param_3 == 0)) {
        return;
      }
    }
    else {
      if (iVar4 == 0) break;
      FUN_0cb26b04(param_1);
    }
LAB_0cb277aa:
    FUN_0cb26bec(param_1);
    iVar4 = param_3;
LAB_0cb277b0:
    param_3 = 0;
  } while( true );
  if (param_3 == 0) {
    return;
  }
  goto LAB_0cb276de;
}


