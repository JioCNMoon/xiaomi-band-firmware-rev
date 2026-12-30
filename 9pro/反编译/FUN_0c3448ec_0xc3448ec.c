// FUN_0c3448ec @ 0xc3448ec  (thumb)

undefined4 FUN_0c3448ec(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r6;
  undefined8 uVar5;
  ulonglong uVar6;
  
  if (cRam200d5498 == '\0') {
    uVar2 = 0xfffffffb;
  }
  else {
    uVar5 = FUN_0c344650(unaff_r6 << 5);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c700217);
      }
    }
    else {
      if (param_2 == 0) {
        uVar4 = 1;
      }
      else {
        iVar1 = FUN_0c071170(0x28);
        iVar3 = FUN_0c323db8((int)uVar5 + 0xc);
        *(int *)(iVar3 + 0xc) = iVar1;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined2 *)(iVar1 + 0x20) = 0;
        func_0x0c4349f0(iVar1,param_2,0x20,0,param_4);
        uVar6 = FUN_0c323de0(&UNK_0c3ad405,iVar3);
        uVar2 = (undefined4)(uVar6 >> 0x20);
        uVar4 = (uint)uVar6 & 0xff;
        if ((uVar6 & 0xff) == 0) {
          return 0;
        }
      }
      iVar1 = FUN_0c3413d0(3,uVar2,uVar4);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c700236);
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


