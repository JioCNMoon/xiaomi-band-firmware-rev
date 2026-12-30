// FUN_0c749088 @ 0xc749088  (thumb)

undefined4 FUN_0c749088(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uStack_1c;
  
  FUN_0c72a26c(0x18,0x2cd9f9e8);
  if (param_1 != 0) {
    do {
      uVar2 = (*(ushort *)(param_2 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8);
      if (uVar2 == 4) {
        uStack_1c = 1;
        FUN_0c748ea4(param_2 + 3,3,1,&uStack_1c,param_3 + 8);
      }
      else if (uVar2 == 8) {
        if (*(char *)(param_2 + 4) == '\0') {
          uVar3 = 0xe4;
        }
        else {
          uVar3 = 1;
        }
        FUN_0c72a308(0x18,0x2cd9f9e8);
        return uVar3;
      }
      iVar1 = FUN_0c74ae78(param_2 + 3,0,1);
      uStack_1c = iVar1 + 3;
      param_2 = param_2 + uStack_1c;
      if (param_1 < uStack_1c) {
        uVar3 = 0xe0;
        goto LAB_0c7490ce;
      }
      param_1 = param_1 - uStack_1c;
    } while (param_1 != 0);
  }
  uVar3 = 1;
LAB_0c7490ce:
  FUN_0c72a308(0x18,0x2cd9f9e8);
  return uVar3;
}


