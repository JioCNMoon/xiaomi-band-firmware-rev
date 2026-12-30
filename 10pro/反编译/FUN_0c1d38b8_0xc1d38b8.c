// FUN_0c1d38b8 @ 0xc1d38b8  (thumb)

undefined8 FUN_0c1d38b8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r10;
  undefined4 *puVar6;
  
  puVar6 = unaff_r10 + 4;
  puVar2 = (undefined4 *)(*(code *)*unaff_r10)(puVar6,param_2 + param_4);
  if (puVar2 == (undefined4 *)0x0) {
    iVar5 = *unaff_r5;
    *unaff_r5 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      if (*(byte *)((int)unaff_r5 + 0xb) < 0x40) {
        (**(code **)(unaff_r4 + 4))(puVar6);
      }
      else {
        FUN_0c1b3ab0();
      }
    }
  }
  else {
    *puVar2 = 1;
    *(byte *)((int)puVar2 + 7) =
         *(byte *)((int)puVar2 + 7) & 0x7f | *(byte *)((int)unaff_r5 + 7) & 0x80;
    puVar2[1] = puVar2[1] & 0x80000000 | unaff_r5[1] & 0x7fffffffU;
    uVar4 = (uint)(*(byte *)((int)unaff_r5 + 7) >> 7);
    func_0x0c4c8db0(puVar2 + 4,unaff_r5 + 4,(((unaff_r5[1] & 0x7fffffffU) << uVar4) + 1) - uVar4);
    iVar5 = *unaff_r5;
    *unaff_r5 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      if (*(byte *)((int)unaff_r5 + 0xb) < 0x40) {
        (**(code **)(unaff_r4 + 4))(puVar6);
      }
      else {
        FUN_0c1b3ab0();
      }
    }
    iVar5 = *(int *)(unaff_r4 + 0x3c);
    *(uint *)(unaff_r4 + 0x3c) = *(uint *)(*(int *)(unaff_r4 + 0x38) + iVar5 * 4) >> 1;
    *(undefined4 **)(*(int *)(unaff_r4 + 0x38) + iVar5 * 4) = puVar2;
    puVar2[2] = 0xc0000001;
    puVar2[3] = iVar5;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
    if (iVar5 != 0) {
      uVar3 = 0xfffffff8;
      uVar1 = *(undefined4 *)(*(int *)(unaff_r4 + 0x38) + iVar5 * 4);
      goto LAB_0c1d389e;
    }
  }
  iVar5 = *(int *)(unaff_r6 + 0x10);
  if (*(char *)(iVar5 + 0x88) == '\0') {
    *(undefined1 *)(iVar5 + 0x88) = 1;
    FUN_0c1cfd50();
    *(undefined1 *)(iVar5 + 0x88) = 0;
    if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar5 + 0xdc))();
    }
  }
  uVar1 = 0;
  uVar3 = 6;
LAB_0c1d389e:
  return CONCAT44(uVar3,uVar1);
}


