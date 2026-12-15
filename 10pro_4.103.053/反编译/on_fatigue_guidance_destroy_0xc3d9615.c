// on_fatigue_guidance_destroy @ 0xc3d9615  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_fatigue_guidance_destroy(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  
  func_0x0c3d83c4(1,_DAT_0c3d96ec,_DAT_0c3d96e8,0x359);
  uVar1 = func_0x0c3a0924(param_2);
  pbVar2 = (byte *)func_0x0c3a094c();
  uVar1 = func_0x0c3a0a20(uVar1);
  func_0x0c9c2d70(pbVar2,uVar1);
  if (pbVar2[0x14] != 0) {
    func_0x0c3d83c4(1,_DAT_0c3d9700,_DAT_0c3d96f0,0xf8);
    uVar1 = 1;
    goto SUB_0c3a09c8;
  }
  if ((int)((uint)*pbVar2 << 0x1f) < 0) {
    if (*(int *)(pbVar2 + 4) != 0) {
      pbVar3 = *(byte **)(pbVar2 + 8);
      goto LAB_0c3d965a;
    }
  }
  else if (*pbVar2 >> 1 != 0) {
    pbVar3 = pbVar2 + 1;
LAB_0c3d965a:
    func_0x0c3d83c4(1,_DAT_0c3d96f4,_DAT_0c3d96f0,0x102,pbVar3);
    if ((int)((uint)*pbVar2 << 0x1f) < 0) {
      pbVar3 = *(byte **)(pbVar2 + 8);
    }
    else {
      pbVar3 = pbVar2 + 1;
    }
    iVar4 = func_0x0c28646c(*(undefined4 *)(pbVar2 + 0xc),*(undefined4 *)(pbVar2 + 0x18),pbVar3,
                            _DAT_0c3d96f8);
    if (iVar4 == 0) {
      pbVar2[0x14] = 1;
      uVar1 = 0;
    }
    else {
      func_0x0c3d83e8(3,_DAT_0c3d9708,_DAT_0c3d96f0,0x106);
      uVar1 = 0xfffffffe;
    }
    goto SUB_0c3a09c8;
  }
  func_0x0c3d83c4(1,_DAT_0c3d9704,_DAT_0c3d96f0,0xfc);
  uVar1 = 0xffffffff;
SUB_0c3a09c8:
  func_0x0c3d83c4(1,_DAT_0c3d96fc,_DAT_0c3d96e8,0x35f,param_2,uVar1,pbVar2);
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a09f0);
    return;
  }
  *(byte **)(param_2 + 0x18) = pbVar2;
  return;
}


