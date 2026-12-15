// FUN_0c917f6c @ 0xc917f6c  (thumb)

void FUN_0c917f6c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  byte bStack_1a;
  
  bStack_1a = (*(byte *)(param_1 + 1) & 0x1f) << 2 | 0x80;
  uStack_1c = *(undefined1 *)((int)param_1 + 5);
  uStack_20 = *param_1;
  uStack_1b = *(undefined1 *)((int)param_1 + 6);
  FUN_0c918054(&uStack_20,param_2,0x100);
  iVar1 = FUN_0ca53f70(param_2,0);
  if (iVar1 != 0) {
    FUN_0c9181dc(&uStack_20,param_2,0x100);
  }
  uStack_1b = *(undefined1 *)((int)param_1 + 7);
  iVar2 = param_2 + 0x100;
  bStack_1a = bStack_1a & 0xfc | 1;
  FUN_0c918054(&uStack_20,iVar2,0x100);
  iVar1 = FUN_0ca53f70(iVar2,0);
  if (iVar1 != 0) {
    FUN_0c9181dc(&uStack_20,iVar2,0x100);
  }
  uStack_1b = *(undefined1 *)(param_1 + 2);
  iVar2 = param_2 + 0x200;
  bStack_1a = bStack_1a & 0xfc | 2;
  FUN_0c918054(&uStack_20,iVar2,0x100);
  iVar1 = FUN_0ca53f70(iVar2,0);
  if (iVar1 != 0) {
    FUN_0c9181dc(&uStack_20,iVar2,0x100);
  }
  uStack_1b = *(undefined1 *)((int)param_1 + 9);
  param_2 = param_2 + 0x300;
  bStack_1a = bStack_1a | 3;
  FUN_0c918054(&uStack_20,param_2,0x100);
  iVar1 = FUN_0ca53f70(param_2,0);
  if (iVar1 != 0) {
    FUN_0c9181dc(&uStack_20,param_2,0x100);
  }
  return;
}


