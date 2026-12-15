// FUN_0cb3b6b8 @ 0xcb3b6b8  (thumb)

undefined4 FUN_0cb3b6b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [48];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [24];
  
  FUN_0cb3b5c4(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x20),param_3,param_1 + 0x30);
  iVar2 = *(int *)(*(int *)(param_1 + 0x70) + 4);
  FUN_0cb3a6aa(auStack_78);
  FUN_0cb3a6aa(auStack_48);
  FUN_0cb3a4e2(auStack_48,iVar2);
  FUN_0cb3a4e2(auStack_38,iVar2 + 0x10);
  FUN_0cb3a4b4(auStack_28,0x2ce18f4a,10);
  puStack_80 = auStack_48;
  uStack_7c = param_3;
  uVar1 = FUN_0cb3add0(param_1,auStack_78,&puStack_80,&uStack_7c);
  FUN_0cb3a920(param_1,param_2,auStack_78,param_1);
  FUN_0cb3a784(auStack_78);
  FUN_0cb3a784(auStack_48);
  return uVar1;
}


