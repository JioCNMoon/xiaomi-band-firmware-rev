// FUN_0c2aa434 @ 0xc2aa434  (thumb)

undefined4 FUN_0c2aa434(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x110) == 0) {
LAB_0c2aa460:
    uVar2 = *(uint *)(param_1 + 0xbf8);
    uVar4 = *(uint *)(param_1 + 0xbfc);
    uVar1 = uVar2 | uVar4;
joined_r0x0c2aa46c:
    if (uVar1 != 0) {
      uVar1 = (uint)*(byte *)(param_1 + 0x126);
      if ((-1 < (int)(uVar1 << 0x1e)) &&
         (uVar1 = uVar1 & 8,
         *(char *)(param_1 + 0xcde) == '\0' && (*(byte *)(param_1 + 0x126) & 8) == 0)) {
        if (uVar4 != *(uint *)(param_1 + 0x8c) || uVar2 != *(uint *)(param_1 + 0x88)) {
          FUN_0c29cd8c(param_1,0x2cbea954);
          return 0x21;
        }
        iVar3 = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
        if (iVar3 < 0) {
          FUN_0c29ce60(param_1,0x2cbea928,iVar3,(uint)*(byte *)(param_1 + 0x65e),param_4);
        }
        FUN_0c2991a8(param_2,2);
        goto LAB_0c2aa49e;
      }
    }
    if (((*(char *)(param_1 + 0x390) != '\0') && (*(int *)(param_1 + 0xbf0) == 0)) &&
       (iVar3 = FUN_0c2bedb4(param_1,uVar1,*(undefined4 *)(param_1 + 0x100),
                             *(undefined4 *)(param_1 + 0x104)), iVar3 == 0)) {
      *param_3 = 1;
      *(undefined4 *)(param_1 + 0xcf0) = 0x130;
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbea994);
      }
      FUN_0c2991a8(param_2,2);
    }
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x1c0) << 0x19)) {
      *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 8;
      iVar3 = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
      if (-1 < iVar3) goto LAB_0c2aa460;
      FUN_0c29ce60(param_1,0x2cbea90c,(uint)*(byte *)(param_1 + 0x65e),iVar3,param_4);
      uVar2 = *(uint *)(param_1 + 0xbf8);
      uVar4 = *(uint *)(param_1 + 0xbfc);
      uVar1 = uVar2 | uVar4;
      goto joined_r0x0c2aa46c;
    }
LAB_0c2aa49e:
    *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffffe;
    *param_3 = 1;
  }
  return 0;
}


