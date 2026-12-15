// FUN_0c4efe78 @ 0xc4efe78  (thumb)

void FUN_0c4efe78(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_3 < 3) {
    return;
  }
  iVar1 = FUN_0c4c1004(param_2,param_2,*(undefined4 *)(param_4 + 0x10),
                       *(undefined4 *)(param_4 + 0x14));
  if (iVar1 == 0) {
    return;
  }
  uStack_20 = *(undefined4 *)(param_4 + 0x10);
  uStack_1c = *(undefined4 *)(param_4 + 0x14);
  uVar2 = FUN_0c4c1aec(param_2,0xc4efc95,1,0,1,&uStack_20);
  uVar3 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  if ((int)uVar3 == 0) {
    FUN_0c4c1044(param_2,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0xc));
  }
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}


