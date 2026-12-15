// FUN_0c506290 @ 0xc506290  (thumb)

void FUN_0c506290(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_47;
  undefined2 uStack_43;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int *piStack_30;
  
  uStack_41 = 0;
  uStack_43 = uRam2cc269a8;
  uStack_4c = CONCAT31((int3)uRam2cc269a0,0x14);
  uStack_48 = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x70);
  }
  else {
    uVar6 = (uint)(*(byte *)(param_1 + 0x6c) >> 1);
  }
  uStack_47 = uRam2cc269a4;
  if (uVar6 != 0) {
    FUN_0c9c32e4(&uStack_40,0x2cc269ac,param_1 + 0x6c);
    iVar5 = iStack_38;
    if (-1 < (int)(uStack_40 << 0x1f)) {
      iVar5 = (int)&uStack_40 + 1;
    }
    FUN_0c9c25bc(&uStack_4c,iVar5);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x7c);
  }
  else {
    uVar6 = (uint)(*(byte *)(param_1 + 0x78) >> 1);
  }
  if (uVar6 != 0) {
    FUN_0c9c32e4(&uStack_40,0x2cc269b4,param_1 + 0x78);
    iVar5 = iStack_38;
    if (-1 < (int)(uStack_40 << 0x1f)) {
      iVar5 = (int)&uStack_40 + 1;
    }
    FUN_0c9c25bc(&uStack_4c,iVar5);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x84) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x88);
  }
  else {
    uVar6 = (uint)(*(byte *)(param_1 + 0x84) >> 1);
  }
  if (uVar6 != 0) {
    FUN_0c9c32e4(&uStack_40,0x2cc269c0,param_1 + 0x84);
    iVar5 = iStack_38;
    if (-1 < (int)(uStack_40 << 0x1f)) {
      iVar5 = (int)&uStack_40 + 1;
    }
    FUN_0c9c25bc(&uStack_4c,iVar5);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
    }
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    iVar5 = CONCAT13(uStack_41,CONCAT21(uStack_43,uStack_47._3_1_));
  }
  else {
    iVar5 = (int)&uStack_4c + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc26c20,0x2cc26c14,0x247,iVar5);
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_41,CONCAT21(uStack_43,uStack_47._3_1_)),uStack_4c & 0xfffffffe);
    if (*(char *)(param_1 + 0x48) != '\x01') goto LAB_0c50631a;
LAB_0c50645a:
    puVar4 = *(undefined4 **)(param_1 + 8);
    *(undefined1 *)(param_1 + 0x48) = 2;
    puVar7 = (undefined4 *)*puVar4;
    if (puVar4 == (undefined4 *)(param_1 + 8)) {
      *(undefined1 *)(param_1 + 0x48) = 4;
      goto LAB_0c506352;
    }
    do {
      (**(code **)(puVar4[-1] + 8))(puVar4 + -1,param_1 + 4,0xca,0);
      bVar8 = puVar7 != (undefined4 *)(param_1 + 8);
      puVar4 = puVar7;
      puVar7 = (undefined4 *)*puVar7;
    } while (bVar8);
    piVar2 = *(int **)(param_1 + 8);
  }
  else {
    if (*(char *)(param_1 + 0x48) == '\x01') goto LAB_0c50645a;
LAB_0c50631a:
    if (*(char *)(param_1 + 0xb4) == '\0') {
      piVar2 = *(int **)(param_1 + 8);
    }
    else {
      FUN_0c505ee4(param_1,(uint *)(param_1 + 0xb8));
      uStack_40 = 0;
      *(undefined1 *)(param_1 + 0xb4) = 0;
      uStack_3c = 0;
      iStack_38 = 0;
      if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xc0),*(uint *)(param_1 + 0xb8) & 0xfffffffe);
      }
      *(uint *)(param_1 + 0xb8) = uStack_40;
      *(undefined4 *)(param_1 + 0xbc) = uStack_3c;
      *(int *)(param_1 + 0xc0) = iStack_38;
      *(undefined4 *)(param_1 + 0xcc) = 2;
      *(undefined4 *)(param_1 + 0xd0) = 2;
      piVar2 = *(int **)(param_1 + 8);
      *(undefined4 *)(param_1 + 200) = 2;
      *(undefined2 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 2;
    }
  }
  *(undefined1 *)(param_1 + 0x48) = 4;
  piVar3 = (int *)*piVar2;
  while (piVar1 = piVar3, (int *)(param_1 + 8) != piVar2) {
    (**(code **)(piVar2[-1] + 8))(piVar2 + -1,param_1 + 4,0xcb,0);
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
LAB_0c506352:
  piVar2 = *(int **)(param_1 + 0x130);
  if (piVar2 != (int *)0x0) {
    if (piVar2 == (int *)(param_1 + 0x120)) {
      piStack_30 = &uStack_40;
      (**(code **)(*(int *)(param_1 + 0x120) + 0xc))(piVar2,piStack_30);
      piVar3 = *(int **)(param_1 + 0x130);
      *(undefined4 *)(param_1 + 0x130) = 0;
      if (piVar3 == piVar2) goto LAB_0c5063be;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
      while (piStack_30 == (int *)0x0) {
        FUN_0ca47fd4();
        piVar2 = (int *)0x0;
LAB_0c5063be:
        (**(code **)(*(int *)(param_1 + 0x120) + 0x10))(piVar2);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x130) = 0;
      piStack_30 = piVar2;
    }
    (**(code **)(*piStack_30 + 0x18))(piStack_30);
    if (piStack_30 == &uStack_40) {
      (**(code **)(uStack_40 + 0x10))(&uStack_40);
      return;
    }
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 0x14))();
    }
  }
  return;
}


