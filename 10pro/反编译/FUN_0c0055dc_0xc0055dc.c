// FUN_0c0055dc @ 0xc0055dc  (thumb)

undefined4 FUN_0c0055dc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  switch(param_3) {
  case 1:
    uVar3 = 0x20;
    break;
  case 2:
    uVar3 = 0x52;
    break;
  case 3:
    uVar3 = 0xd8;
    break;
  case 4:
    uVar3 = 0x60;
    break;
  default:
    return 0xf;
  }
  if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) + 0x14) << 0xc < 0)
  {
    uVar1 = *(uint *)(param_1 * 4 + 0x200b1068);
    if ((uVar1 & 0x20) == 0) {
      if (-1 < (int)(uVar1 << 0x1b)) goto code_r0x0c00562c;
      FUN_0c004a74(param_1);
      FUN_0c004548(param_1,3);
    }
    else {
      FUN_0c004a74(param_1,0,param_3 + -1,uVar1,param_4);
      app_launcher_update(param_1,0);
    }
    FUN_0c004250(param_1);
  }
code_r0x0c00562c:
  Gxf(param_1,6,0);
  FUN_0c00446c(param_1,param_2);
  Gxf(param_1,uVar3,param_2);
  FUN_0c004250(param_1);
  if (**(char **)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) == -0x7b) {
    FUN_0c0291f0(400);
  }
  uVar3 = FUN_0c004ee8(param_1,param_4);
  if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) + 0x14) << 0xc < 0)
  {
    iVar2 = *(int *)(param_1 * 4 + 0x200b1068);
    if (iVar2 << 0x1a < 0) {
      FUN_0c004a74(param_1,1);
      app_launcher_update(param_1,1);
    }
    else {
      if (-1 < iVar2 << 0x1b) goto code_r0x0c00569c;
      FUN_0c004a74(param_1,1);
      FUN_0c004548(param_1,0x6b);
    }
    FUN_0c004250(param_1);
  }
code_r0x0c00569c:
  WelchPsd(param_1);
  return uVar3;
}


