// FUN_0c315e00 @ 0xc315e00  (thumb)

void FUN_0c315e00(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  
  pbVar1 = (byte *)FUN_0c3158cc(param_2);
  if (pbVar1 != (byte *)0x0) {
    if ((((*(char *)(*piRam200d4e84 + 0x2c) == '\x04') ||
         (*(char *)(*piRam200d4e84 + 0x2c) == '\x01')) && (*pbVar1 < 2)) &&
       (((int)((uint)pbVar1[1] << 0x1f) < 0 ||
        ((*(int *)(pbVar1 + 0x1c) != 0 &&
         ((int)((uint)*(ushort *)(*(int *)(pbVar1 + 0x1c) + 2) << 0x1c) < 0)))))) {
      iVar2 = FUN_0c071170(0xc);
      func_0x0c4349f0(iVar2,param_2,0xc);
    }
    else {
      iVar2 = FUN_0c071170(0xc);
      func_0x0c4349f0(iVar2,param_2,0xc);
      *(undefined4 *)(iVar2 + 8) = 0xffffffff;
    }
    FUN_0c30fba8(param_1,0,iVar2,0xc,0x73);
    return;
  }
  uVar3 = FUN_0c071170(6);
  func_0x0c4349f0(uVar3,param_2,6);
  uVar3 = FUN_0c310e10(uVar3,0,0x30a7c42d);
  FUN_0c312aa4(param_1,uVar3);
  return;
}


