// FUN_0c95c160 @ 0xc95c160  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c95c160(int *param_1,char *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int iVar5;
  uint *puStack_74;
  undefined8 uStack_70;
  uint uStack_68;
  uint uStack_54;
  uint uStack_50;
  
  iVar1 = *param_1;
  *(int *)iVar1 = iVar1;
  *(uint *)(iVar1 + 4) = param_4;
  *(uint *)(iVar1 + 8) = param_3 >> 0x12;
  uStack_50 = param_4;
  if (param_2 == (char *)0x0) {
    uVar3 = 3;
    uVar4 = 0x2cceb628;
    goto code_r0x0ca4ef40;
  }
  iVar5 = iVar1 + -0x11c;
  if (*param_2 == '\0') {
    *(undefined1 *)(iVar1 + -0xdc) = 0;
    *(undefined1 *)(iVar1 + -0xc0) = 0;
    *(undefined1 *)(iVar1 + -0xb8) = 0;
    if (iVar1 != 0x11c) {
      *(undefined4 *)(iVar1 + -0xb4) = 0;
      *(undefined4 *)(iVar1 + -0xb0) = 0;
      *(undefined1 *)(iVar1 + -0xb7) = 0;
    }
    *(undefined1 *)(iVar1 + -0xac) = 0;
    iVar2 = FUN_0c95bf5c(iVar5,8,&stack0xffffff9f);
    *(bool *)(iVar1 + -199) = iVar2 < 0;
    FUN_0ca6c348(0,iVar1 + -0x4c);
    if (*(int *)(iVar1 + -0x24) != 0) goto LAB_0c95c250;
    uStack_70 = 0;
    iVar5 = FUN_0ca6c144(0,iVar1 + -0x34,&UNK_0c95c881,iVar5);
joined_r0x0c95c298:
    if (iVar5 != 0) {
      FUN_0ca4ef40(3,0,_FUN_0c95c2b4,iVar5);
    }
  }
  else {
    *(undefined1 *)(iVar1 + -0xdc) = 1;
    *(undefined1 *)(iVar1 + -0xc0) = 1;
    *(undefined1 *)(iVar1 + -0xb8) = 0;
    if (iVar1 != 0x11c) {
      *(undefined4 *)(iVar1 + -0xb4) = 0;
      *(undefined4 *)(iVar1 + -0xb0) = 0;
      *(undefined1 *)(iVar1 + -0xb7) = 0;
    }
    *(undefined1 *)(iVar1 + -0xac) = 0;
    iVar2 = FUN_0c95bf5c(iVar5,8,&stack0xffffff9f);
    if (iVar2 < 0) {
      *(undefined1 *)(iVar1 + -199) = 1;
      *(int *)(iVar1 + -0x74) = *(int *)(iVar1 + -0x74) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -199) = 0;
    }
    if (*(int *)(iVar1 + -0xe4) == 0) {
      uStack_70 = 0;
      iVar5 = FUN_0ca6c144(0,iVar1 + -0xf4,0xc95c029,iVar5);
      goto joined_r0x0c95c298;
    }
LAB_0c95c250:
    FUN_0ca4ef40(3,0,_FUN_0c95c2b8);
  }
  uVar3 = 6;
  param_4 = (uint)*(byte *)(iVar1 + -0xdc);
  uVar4 = 0x2cceb64c;
code_r0x0ca4ef40:
  uStack_70 = CONCAT44(unaff_r4,(undefined4)uStack_70);
  uStack_68 = param_3 >> 0x12;
  uStack_54 = param_4;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_74 = &uStack_54;
    FUN_0c9fbb04(uVar3,0,uVar4,&puStack_74);
  }
  return;
}


