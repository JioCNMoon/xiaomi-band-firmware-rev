// FUN_0c95c17e @ 0xc95c17e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c95c17e(int param_1,char *param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  uint *puStack_24;
  undefined8 uStack_20;
  uint uStack_4;
  
  iVar2 = param_1 + -0x11c;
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
    iVar1 = FUN_0c95bf5c(iVar2,8,&stack0xffffffef);
    *(bool *)(param_1 + -199) = iVar1 < 0;
    FUN_0ca6c348(0,param_1 + -0x4c);
    if (*(int *)(param_1 + -0x24) != 0) goto LAB_0c95c250;
    uStack_20 = 0;
    iVar2 = FUN_0ca6c144(0,param_1 + -0x34,&UNK_0c95c881,iVar2);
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
    iVar1 = FUN_0c95bf5c(iVar2,8,&stack0xffffffef);
    if (iVar1 < 0) {
      *(undefined1 *)(param_1 + -199) = 1;
      *(int *)(param_1 + -0x74) = *(int *)(param_1 + -0x74) + 1;
    }
    else {
      *(undefined1 *)(param_1 + -199) = 0;
    }
    if (*(int *)(param_1 + -0xe4) != 0) {
LAB_0c95c250:
      FUN_0ca4ef40(3,0,_FUN_0c95c2b8);
      goto LAB_0c95c25a;
    }
    uStack_20 = 0;
    iVar2 = FUN_0ca6c144(0,param_1 + -0xf4,0xc95c029,iVar2);
  }
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,_FUN_0c95c2b4,iVar2);
  }
LAB_0c95c25a:
  uStack_4 = (uint)*(byte *)(param_1 + -0xdc);
  uStack_20 = CONCAT44(unaff_r4,(undefined4)uStack_20);
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cceb64c,&puStack_24);
  }
  return;
}


