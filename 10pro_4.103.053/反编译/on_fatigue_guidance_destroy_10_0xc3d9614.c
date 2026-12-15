// on_fatigue_guidance_destroy_10 @ 0xc3d9614  (thumb)

void on_fatigue_guidance_destroy_10(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  
  FUN_0c3d83c4(1,0x2cc1932c,0x2cc1930c,0x359);
  uVar1 = FUN_0c3a0924(param_2);
  pbVar2 = (byte *)FUN_0c3a094c();
  uVar1 = FUN_0c3a0a20(uVar1);
  FUN_0c9c2d70(pbVar2,uVar1);
  if (pbVar2[0x14] != 0) {
    FUN_0c3d83c4(1,0x2cc19360,0x2cbe98d4,0xf8);
    uVar1 = 1;
    goto LAB_0c3d9684;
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
    FUN_0c3d83c4(1,0x2cc193dc,0x2cbe98d4,0x102,pbVar3);
    iVar4 = FUN_0c28646c(*(undefined4 *)(pbVar2 + 0xc),*(undefined4 *)(pbVar2 + 0x18));
    if (iVar4 == 0) {
      pbVar2[0x14] = 1;
      uVar1 = 0;
    }
    else {
      FUN_0c3d83e8(3,0x2cc19410,0x2cbe98d4,0x106);
      uVar1 = 0xfffffffe;
    }
    goto LAB_0c3d9684;
  }
  FUN_0c3d83c4(1,0x2cc193a0,0x2cbe98d4,0xfc);
  uVar1 = 0xffffffff;
LAB_0c3d9684:
  FUN_0c3d83c4(1,0x2cc19448,0x2cc1930c,0x35f,param_2,uVar1,pbVar2);
  if (param_2 == 0) {
    FUN_0ca4ef74(3,0x2cc0aedc);
    return;
  }
  *(byte **)(param_2 + 0x18) = pbVar2;
  return;
}


