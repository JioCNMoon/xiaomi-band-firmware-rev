// FUN_0c95c168 @ 0xc95c168  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c95c168(int param_1,char *param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  uint *puStack_60;
  undefined8 uStack_5c;
  uint uStack_54;
  uint uStack_40;
  uint uStack_3c;
  
  *(int *)param_1 = param_1;
  *(uint *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 8) = unaff_r5;
  uStack_3c = param_4;
  if (param_2 == (char *)0x0) {
    uVar2 = 3;
    uVar3 = 0x2cceb628;
    goto code_r0x0ca4ef40;
  }
  iVar4 = param_1 + -0x11c;
  if (*param_2 == '\0') {
    *(undefined1 *)(param_1 + -0xdc) = 0;
    *(undefined1 *)(param_1 + -0xc0) = 0;
    *(undefined1 *)(param_1 + -0xb8) = 0;
    if (param_1 != 0x11c) {
      *(undefined4 *)(param_1 + -0xb4) = 0;
      *(undefined4 *)(param_1 + -0xb0) = 0;
      *(undefined1 *)(param_1 + -0xb7) = 0;
    }
    *(undefined1 *)(param_1 + -0xac) = 0;
    iVar1 = FUN_0c95bf5c(iVar4,8,&stack0xffffffb3);
    *(bool *)(param_1 + -199) = iVar1 < 0;
    FUN_0ca6c348(0,param_1 + -0x4c);
    if (*(int *)(param_1 + -0x24) != 0) goto LAB_0c95c250;
    uStack_5c = 0;
    iVar4 = FUN_0ca6c144(0,param_1 + -0x34,&UNK_0c95c881,iVar4);
joined_r0x0c95c298:
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,_FUN_0c95c2b4,iVar4);
    }
  }
  else {
    *(undefined1 *)(param_1 + -0xdc) = 1;
    *(undefined1 *)(param_1 + -0xc0) = 1;
    *(undefined1 *)(param_1 + -0xb8) = 0;
    if (param_1 != 0x11c) {
      *(undefined4 *)(param_1 + -0xb4) = 0;
      *(undefined4 *)(param_1 + -0xb0) = 0;
      *(undefined1 *)(param_1 + -0xb7) = 0;
    }
    *(undefined1 *)(param_1 + -0xac) = 0;
    iVar1 = FUN_0c95bf5c(iVar4,8,&stack0xffffffb3);
    if (iVar1 < 0) {
      *(undefined1 *)(param_1 + -199) = 1;
      *(int *)(param_1 + -0x74) = *(int *)(param_1 + -0x74) + 1;
    }
    else {
      *(undefined1 *)(param_1 + -199) = 0;
    }
    if (*(int *)(param_1 + -0xe4) == 0) {
      uStack_5c = 0;
      iVar4 = FUN_0ca6c144(0,param_1 + -0xf4,0xc95c029,iVar4);
      goto joined_r0x0c95c298;
    }
LAB_0c95c250:
    FUN_0ca4ef40(3,0,_FUN_0c95c2b8);
  }
  uVar2 = 6;
  param_4 = (uint)*(byte *)(param_1 + -0xdc);
  uVar3 = 0x2cceb64c;
code_r0x0ca4ef40:
  uStack_5c = CONCAT44(unaff_r4,(undefined4)uStack_5c);
  uStack_54 = param_3 >> 0x12;
  uStack_40 = param_4;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    puStack_60 = &uStack_40;
    FUN_0c9fbb04(uVar2,0,uVar3,&puStack_60);
  }
  return;
}


