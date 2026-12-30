// FUN_0c845ff0 @ 0xc845ff0  (thumb)

void FUN_0c845ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c7d63a0(param_3,param_4);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c7d57f0(auStack_48,param_1,param_3,param_4);
  while (uVar4 = FUN_0c7d5854(auStack_48), uVar1 = uStack_24, uVar3 = uStack_28, (int)uVar4 != 0) {
    iVar2 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar4 >> 0x20),uStack_28,uStack_24);
    if (iVar2 != 0) {
      uStack_50 = uVar3;
      uStack_4c = uVar1;
      puVar5 = &uStack_50;
      uVar4 = Led(param_1,&UNK_0c9058b1,0,0,1,&uStack_50);
      uVar3 = *(undefined4 *)(iStack_38 + iStack_30 * 8 + 4);
      FUN_0c7d6a6c(param_1,uVar3,param_3,param_4,uVar3,puVar5,uVar4,0,3,4);
    }
  }
  FUN_0c7d58c8(auStack_48);
  return;
}


