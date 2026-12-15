// FUN_0c503ad4 @ 0xc503ad4  (thumb)

void FUN_0c503ad4(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined4 uStack_3f;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  int *piStack_28;
  
  uStack_39 = 0;
  uStack_3b = uRam2cc269a8;
  uStack_44 = CONCAT31((int3)uRam2cc269a0,0x14);
  uStack_40 = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0x70);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0x6c) >> 1);
  }
  uStack_3f = uRam2cc269a4;
  if (uVar5 != 0) {
    FUN_0c9c32e4(&uStack_38,0x2cc269ac,param_1 + 0x6c);
    iVar4 = iStack_30;
    uVar5 = uStack_34;
    if (-1 < (int)(uStack_38 << 0x1f)) {
      iVar4 = (int)&uStack_38 + 1;
      uVar5 = uStack_38 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_44,iVar4,uVar5);
    if ((int)(uStack_38 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0x7c);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0x78) >> 1);
  }
  if (uVar5 != 0) {
    FUN_0c9c32e4(&uStack_38,0x2cc269b4,param_1 + 0x78);
    iVar4 = iStack_30;
    uVar5 = uStack_34;
    if (-1 < (int)(uStack_38 << 0x1f)) {
      iVar4 = (int)&uStack_38 + 1;
      uVar5 = uStack_38 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_44,iVar4,uVar5);
    if ((int)(uStack_38 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x84) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0x88);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0x84) >> 1);
  }
  if (uVar5 != 0) {
    FUN_0c9c32e4(&uStack_38,0x2cc269c0,param_1 + 0x84);
    iVar4 = iStack_30;
    if (-1 < (int)(uStack_38 << 0x1f)) {
      uStack_34 = uStack_38 >> 1 & 0x7f;
      iVar4 = (int)&uStack_38 + 1;
    }
    FUN_0c9c25bc(&uStack_44,iVar4,uStack_34);
    if ((int)(uStack_38 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
    }
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    iVar4 = CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3f._3_1_));
  }
  else {
    iVar4 = (int)&uStack_44 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc269d4,0x2cc269c8,0x261,iVar4);
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_39,CONCAT21(uStack_3b,uStack_3f._3_1_)),uStack_44 & 0xfffffffe);
    cVar1 = *(char *)(param_1 + 0x48);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x48);
  }
  if (cVar1 == '\x04') {
    piVar3 = (int *)**(int **)(param_1 + 8);
    piVar6 = *(int **)(param_1 + 8);
    while (piVar2 = piVar3, piVar6 != (int *)(param_1 + 8)) {
      (**(code **)(piVar6[-1] + 8))(piVar6 + -1,param_1 + 4,0xcc,0);
      piVar3 = (int *)*piVar2;
      piVar6 = piVar2;
    }
  }
  piVar6 = *(int **)(param_1 + 0x118);
  *(undefined1 *)(param_1 + 0x48) = 5;
  if (piVar6 != (int *)0x0) {
    if (piVar6 == (int *)(param_1 + 0x108)) {
      piStack_28 = &uStack_38;
      (**(code **)(*(int *)(param_1 + 0x108) + 0xc))(piVar6,piStack_28);
      piVar3 = *(int **)(param_1 + 0x118);
      *(undefined4 *)(param_1 + 0x118) = 0;
      if (piVar3 == piVar6) goto LAB_0c503bcc;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
      while (piStack_28 == (int *)0x0) {
        FUN_0ca47fd4();
        piVar6 = (int *)0x0;
LAB_0c503bcc:
        (**(code **)(*(int *)(param_1 + 0x108) + 0x10))(piVar6);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = 0;
      piStack_28 = piVar6;
    }
    (**(code **)(*piStack_28 + 0x18))(piStack_28);
    if (piStack_28 == &uStack_38) {
      (**(code **)(uStack_38 + 0x10))(&uStack_38);
      return;
    }
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))();
    }
  }
  return;
}


