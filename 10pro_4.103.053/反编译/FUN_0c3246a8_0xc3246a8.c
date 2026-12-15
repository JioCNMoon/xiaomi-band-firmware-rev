// FUN_0c3246a8 @ 0xc3246a8  (thumb)

undefined4 FUN_0c3246a8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x2c0) == 0) {
    uVar2 = *(uint *)(param_1 + 0x2b4);
  }
  else {
    FUN_0c31c09c();
    uVar2 = *(uint *)(param_1 + 0x2b4);
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  if ((uVar2 != 0) && (uVar2 < param_2)) {
LAB_0c3246fe:
    FUN_0c3245cc(param_1,param_2);
    FUN_0c31bcb0(param_1,0x2cbf73ec);
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x148);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  *(uint *)(param_1 + 0x2b8) = uVar2;
  *(uint *)(param_1 + 0x2c4) = param_2;
  *(char *)(param_1 + 0x2c8) = (char)*(undefined4 *)(param_1 + 0xa0);
  *(undefined1 *)(param_1 + 700) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  else {
    iVar1 = FUN_0c31c068(param_1,param_2,0,uVar2,param_4);
    *(int *)(param_1 + 0x2c0) = iVar1;
    if (iVar1 == 0) goto LAB_0c3246fe;
    FUN_0c31f788(param_1,iVar1,param_2);
    FUN_0c318c5c(param_1,iVar1,param_2);
  }
  FUN_0c324150(param_1);
  return 1;
}


