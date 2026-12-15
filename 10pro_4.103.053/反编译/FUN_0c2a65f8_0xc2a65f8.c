// FUN_0c2a65f8 @ 0xc2a65f8  (thumb)

undefined1 * FUN_0c2a65f8(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *unaff_r4;
  uint unaff_r5;
  int iVar2;
  undefined4 uVar3;
  
  *param_2 = 0;
  if (*(int *)(param_1 + 4) != 2) {
    return param_1;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (((undefined1 *)(iVar2 + 4) == (undefined1 *)0x0) ||
     (unaff_r4 = param_2, param_2 == (undefined1 *)0x0)) {
    FUN_0ca3dfe4(0x2ccfcbf0,0x122,0);
    uVar3 = 0x61;
  }
  else {
    if (0xf < param_3) {
      FUN_0ca46938(param_2,0x10,0x2cbe9618,*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5),
                   *(undefined1 *)(iVar2 + 6),*(undefined1 *)(iVar2 + 7));
      return param_2;
    }
    uVar3 = 0x1c;
    unaff_r5 = param_3;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = uVar3;
  func_0x0cbbb510(unaff_r4,0,unaff_r5);
  return (undefined1 *)0x0;
}


