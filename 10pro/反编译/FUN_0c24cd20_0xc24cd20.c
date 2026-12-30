// FUN_0c24cd20 @ 0xc24cd20  (thumb)

undefined4 FUN_0c24cd20(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x110) == 0) {
LAB_0c24cd4c:
    uVar2 = *(uint *)(param_1 + 0xbf8);
    uVar4 = *(uint *)(param_1 + 0xbfc);
    uVar1 = uVar2 | uVar4;
joined_r0x0c24cd58:
    if (uVar1 != 0) {
      uVar1 = (uint)*(byte *)(param_1 + 0x126);
      if ((-1 < (int)(uVar1 << 0x1e)) &&
         (uVar1 = uVar1 & 8,
         *(char *)(param_1 + 0xcde) == '\0' && (*(byte *)(param_1 + 0x126) & 8) == 0)) {
        if (uVar4 != *(uint *)(param_1 + 0x8c) || uVar2 != *(uint *)(param_1 + 0x88)) {
          FUN_0c23f74c(param_1,0x2cb4332c);
          return 0x21;
        }
        iVar3 = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
        if (iVar3 < 0) {
          FUN_0c23f820(param_1,0x2cb43300,iVar3,(uint)*(byte *)(param_1 + 0x65e),param_4);
        }
        FUN_0c23bb1c(param_2,2);
        goto LAB_0c24cd8a;
      }
    }
    if (((*(char *)(param_1 + 0x390) != '\0') && (*(int *)(param_1 + 0xbf0) == 0)) &&
       (iVar3 = FUN_0c261bb0(param_1,uVar1,*(undefined4 *)(param_1 + 0x100),
                             *(undefined4 *)(param_1 + 0x104)), iVar3 == 0)) {
      *param_3 = 1;
      *(undefined4 *)(param_1 + 0xcf0) = 0x130;
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb4336c);
      }
      FUN_0c23bb1c(param_2,2);
    }
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x1c0) << 0x19)) {
      *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 8;
      iVar3 = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
      if (-1 < iVar3) goto LAB_0c24cd4c;
      FUN_0c23f820(param_1,0x2cb432e4,(uint)*(byte *)(param_1 + 0x65e),iVar3,param_4);
      uVar2 = *(uint *)(param_1 + 0xbf8);
      uVar4 = *(uint *)(param_1 + 0xbfc);
      uVar1 = uVar2 | uVar4;
      goto joined_r0x0c24cd58;
    }
LAB_0c24cd8a:
    *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffffe;
    *param_3 = 1;
  }
  return 0;
}


