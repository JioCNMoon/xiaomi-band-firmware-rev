// lvx_anim_create_snapshot_image @ 0xc81896c  (FUN_0c3a2658)

undefined4 lvx_anim_create_snapshot_image(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c818990;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = func_0x0c689664(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar3;
  }
  iVar3 = func_0x0c4c7d80(iVar3,param_2,uVar1);
LAB_0c818990:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uVar2 = func_0x0c862430(&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    func_0x0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    return uVar2;
  }
  return uVar2;
}


