// FUN_0c2ee6fc @ 0xc2ee6fc  (thumb)

undefined4 FUN_0c2ee6fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *unaff_r4;
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = *unaff_r4;
  }
  else {
    uVar1 = (uint)(byte)*unaff_r4;
  }
  if (uVar1 == 0) {
    *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) & 0xefffffff;
  }
  else {
    *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 0x10000000;
  }
  FUN_0c2f76e4();
  return 0;
}


