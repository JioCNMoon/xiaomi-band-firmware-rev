// FUN_0c7b729c @ 0xc7b729c  (thumb)

int FUN_0c7b729c(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 *in_stack_00000000;
  undefined4 *puVar5;
  
  pbVar1 = (byte *)app_weather_get_local_weather_des();
  iVar3 = param_1;
  pbVar2 = pbVar1;
  puVar5 = in_stack_00000000;
  FUN_0c7b6004(1,0x2cc8e160,0x2cc8e13c,0x361,param_1,pbVar1,in_stack_00000000);
  if (pbVar1 == (byte *)0x0) {
    FUN_0c124180(0x2cc8d9bc,0x364,0);
LAB_0c7b7364:
    FUN_0c7b6004(1,0x2cc8df94,0x2cbe2870,0xeb,iVar3,pbVar2,puVar5);
    return unaff_r5;
  }
  if (*(int *)(pbVar1 + 0x30) != 0) {
    return *(int *)(pbVar1 + 0x30);
  }
  if (in_stack_00000000 != (undefined4 *)0x0) {
    FUN_0c15d974(pbVar1,*in_stack_00000000);
  }
  unaff_r5 = _fusion_tv_bt_state_change(param_1);
  iVar3 = unaff_r5;
  FUN_0c7b6004(1,0x2cc8e1b0,0x2cc8e13c,0x370,unaff_r5,pbVar2,puVar5);
  if (*(int *)(pbVar1 + 0x30) == 0) {
    *(int *)(pbVar1 + 0x30) = unaff_r5;
    FUN_0c7a1eac(unaff_r5,pbVar1);
    if (pbVar1[0x14] != 0) goto LAB_0c7b7364;
    if ((int)((uint)*pbVar1 << 0x1f) < 0) {
      if (*(int *)(pbVar1 + 4) != 0) {
        pbVar2 = *(byte **)(pbVar1 + 8);
        goto LAB_0c7b7320;
      }
    }
    else if (*pbVar1 >> 1 != 0) {
      pbVar2 = pbVar1 + 1;
LAB_0c7b7320:
      FUN_0c7b6004(1,0x2cc8e010,0x2cbe2870,0xf4,pbVar2);
      iVar3 = FUN_0c2285f4(*(undefined4 *)(pbVar1 + 0xc),*(undefined4 *)(pbVar1 + 0x18));
      if (iVar3 == 0) {
        pbVar1[0x14] = 1;
        return unaff_r5;
      }
      goto LAB_0c7b737e;
    }
    FUN_0c7b6004(1,0x2cc8dfd4,0x2cbe2870,0xef,iVar3);
    uVar4 = 0xffffffff;
  }
  else {
    FUN_0c124180(0x2cc8d9bc,0x2d2,0);
LAB_0c7b737e:
    FUN_0c7b6028(3,0x2cc8e044,0x2cbe2870,0xf8);
    uVar4 = 0xfffffffe;
  }
  FUN_0c7b6028(3,0x2cc8e1ec,0x2cc8e13c,0x378,uVar4);
  return unaff_r5;
}


