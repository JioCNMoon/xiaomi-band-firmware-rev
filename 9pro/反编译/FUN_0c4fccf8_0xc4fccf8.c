//  @ 0xc4fccf8  (thumb)

undefined4 FUN_0c4fccf8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [48];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [24];
  
  FUN_0c4fcc04(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x20),param_3,param_1 + 0x30);
  iVar2 = *(int *)(*(int *)(param_1 + 0x70) + 4);
  alipay_in_hex2bin(auStack_78);
  alipay_in_hex2bin(auStack_48);
  thunk_FUN_0c500304(auStack_48,iVar2);
  thunk_FUN_0c500304(auStack_38,iVar2 + 0x10);
  thunk_FUN_0c5014cc(auStack_28,0x2c74e79d,10);
  puStack_80 = auStack_48;
  uStack_7c = param_3;
  uVar1 = FUN_0c4fc410(param_1,auStack_78,&puStack_80,&uStack_7c);
  FUN_0c4fbf60(param_1,param_2,auStack_78,param_1);
  FUN_0c4fbdc4(auStack_78);
  FUN_0c4fbdc4(auStack_48);
  return uVar1;
}


