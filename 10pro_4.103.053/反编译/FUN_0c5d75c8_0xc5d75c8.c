// FUN_0c5d75c8 @ 0xc5d75c8  (thumb)

void FUN_0c5d75c8(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar4 = 0x2cc3d174;
code_r0x0ca4ef40:
    uStack_4 = 0x2cc30ab4;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,uVar4,&puStack_24);
    }
    return;
  }
  if (param_2 != (undefined4 *)0x2ce0a750) {
    FUN_0ca4ef40(3,0,0x2cc3d190,0x2cc30ab4,*param_2);
    return;
  }
  if (2 < param_3) {
    FUN_0ca4ef40(3,0,0x2cc3d1b0,0x2cc30ab4,param_3);
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x34);
  if ((uVar5 & 7) == 0) {
    uVar4 = 0x2cc3d1d0;
    goto code_r0x0ca4ef40;
  }
  iVar1 = 1;
  uVar2 = uVar5 & ~(1 << (param_3 & 0xff));
  if (*(char *)(param_1 + 0x38) != '\0') {
    iVar1 = 3;
    *(uint *)(param_1 + 0x34) = uVar2;
    iVar3 = iVar1;
    goto LAB_0c5d7614;
  }
  if ((int)(uVar5 << 0x1e) < 0) {
    *(uint *)(param_1 + 0x34) = uVar2;
    if ((uVar2 & 7) == 0) goto LAB_0c5d7698;
    if ((int)(uVar2 << 0x1e) < 0) {
      iVar3 = 1;
      goto LAB_0c5d7614;
    }
  }
  else {
    iVar1 = ((uVar5 << 0x1d) >> 0x1f) << 1;
    *(uint *)(param_1 + 0x34) = uVar2;
    if ((uVar2 & 7) == 0) {
LAB_0c5d7698:
      iVar3 = 3;
      goto LAB_0c5d7614;
    }
  }
  iVar3 = ((uVar2 << 0x1d) >> 0x1f) << 1;
LAB_0c5d7614:
  FUN_0c5d747c(param_1,iVar1,iVar3);
  uStack_20 = (uint)*(byte *)(param_1 + 0x38);
  puStack_24 = *(undefined4 **)(param_1 + 0x34);
  FUN_0ca4ef40(6,0,0x2cc3d1e4,0x2cc30ab4,param_3);
  return;
}


