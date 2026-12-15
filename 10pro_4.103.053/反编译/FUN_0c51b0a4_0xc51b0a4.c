// FUN_0c51b0a4 @ 0xc51b0a4  (thumb)

void FUN_0c51b0a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar2 = FUN_0c4c0fec(param_3,param_4);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c4c0444(auStack_48,param_1,param_3,param_4);
  while (uVar4 = FUN_0c4c04a8(auStack_48), uVar1 = uStack_24, uVar3 = uStack_28, (int)uVar4 != 0) {
    iVar2 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar4 >> 0x20),uStack_28,uStack_24);
    if (iVar2 != 0) {
      uStack_50 = uVar3;
      uStack_4c = uVar1;
      puVar5 = &uStack_50;
      uVar4 = FUN_0c4c1aec(param_1,0xc51a689,0,0,1,&uStack_50);
      uVar3 = *(undefined4 *)(iStack_38 + iStack_30 * 8 + 4);
      FUN_0c4c16c4(param_1,uVar3,param_3,param_4,uVar3,puVar5,uVar4,0,3,4);
    }
  }
  FUN_0c4c051c(auStack_48);
  return;
}


