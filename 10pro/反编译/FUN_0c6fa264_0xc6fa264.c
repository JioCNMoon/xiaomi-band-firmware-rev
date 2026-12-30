// FUN_0c6fa264 @ 0xc6fa264  (thumb)

undefined4 FUN_0c6fa264(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [48];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [24];
  
  FUN_0c6fa170(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x20),param_3,param_1 + 0x30);
  iVar2 = *(int *)(*(int *)(param_1 + 0x70) + 4);
  FUN_0c6f9256(auStack_78);
  FUN_0c6f9256(auStack_48);
  FUN_0c6f908e(auStack_48,iVar2);
  FUN_0c6f908e(auStack_38,iVar2 + 0x10);
  FUN_0c6f9060(auStack_28,0x2ccd00b0,10);
  puStack_80 = auStack_48;
  uStack_7c = param_3;
  uVar1 = FUN_0c6f997c(param_1,auStack_78,&puStack_80,&uStack_7c);
  FUN_0c6f94cc(param_1,param_2,auStack_78,param_1);
  FUN_0c6f9330(auStack_78);
  FUN_0c6f9330(auStack_48);
  return uVar1;
}


