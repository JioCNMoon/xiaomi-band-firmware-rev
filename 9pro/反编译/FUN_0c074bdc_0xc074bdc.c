// FUN_0c074bdc @ 0xc074bdc  (thumb)

void FUN_0c074bdc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 auStack_64 [20];
  undefined4 auStack_50 [11];
  
  uStack_6c = 0x7025;
  uStack_68 = 0;
  uVar1 = FUN_0c06eff8();
  iVar2 = FUN_0c072d44(auStack_64,0x14,uVar1,&uStack_6c,param_5);
  puVar6 = auStack_64 + iVar2;
  puVar3 = (undefined1 *)FUN_0c06f1f0(auStack_64,puVar6,param_3);
  auStack_50[0] = *(undefined4 *)(param_3 + 0x1c);
  FUN_0c076d6a();
  piVar4 = (int *)FUN_0c0735ec(auStack_50,0x200b7928);
  FUN_0c06f082(auStack_50);
  (**(code **)(*piVar4 + 0x20))(piVar4,auStack_64,puVar6,auStack_50);
  puVar5 = (undefined1 *)((int)auStack_50 + iVar2);
  if (puVar6 != puVar3) {
    puVar5 = puVar3 + ((int)auStack_50 - (int)auStack_64);
  }
  getOwnPropertyNames(param_2,auStack_50,puVar5,(undefined1 *)((int)auStack_50 + iVar2),param_3,
                      param_4);
  return;
}


