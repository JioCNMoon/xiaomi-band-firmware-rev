// FUN_0c334988 @ 0xc334988  (thumb)

void FUN_0c334988(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  if ((*(uint *)(param_1 + 0x20) & 0x1800) != 0x1800) {
    return;
  }
  if (*(char *)(param_2 + 0x60) == -0x7e) {
    *(undefined1 *)(param_2 + 0x61) = 1;
    *(undefined1 *)(param_1 + 0x26) = 3;
    uVar3 = *(uint *)(param_1 + 0x20);
    if ((int)(uVar3 << 0x19) < 0) {
      FUN_0c33491c();
      return;
    }
    if (-1 < (int)(uVar3 << 0x12)) {
      return;
    }
    *(uint *)(param_1 + 0x20) = uVar3 & 0xffffdfff;
LAB_0c3349d2:
    FUN_0c33491c();
  }
  else {
    if (*(char *)(param_2 + 0x60) != -0x7d) {
      if ((int)(*(uint *)(param_1 + 0x20) << 0x19) < 0) {
        uVar2 = 3;
        goto LAB_0c334a2e;
      }
      goto LAB_0c3349d2;
    }
    FUN_0c30eb8c(param_2 + 0x1e,0x10);
    uVar3 = *(uint *)(param_1 + 0x20) & 0x40;
    if (*(char *)(param_2 + (uint)(uVar3 == 0) * 7 + 0x12) == '\x01') {
      uVar1 = FUN_0c071170(0x28);
      func_0x0c4349c0(uVar1,0,0x28);
      FUN_0c30f108(*(undefined4 *)(param_1 + 0xc),uVar1);
      FUN_0c330e1e(*(undefined4 *)(*piRam200d5350 + 0x18),8,uVar1);
LAB_0c334a22:
      if (*(int *)(param_1 + 0x20) << 0x19 < 0) {
        return;
      }
    }
    else if (uVar3 != 0) {
      FUN_0c331abe(param_1,4);
      goto LAB_0c334a22;
    }
  }
  uVar2 = 4;
LAB_0c334a2e:
  *(undefined1 *)(param_1 + 0x26) = uVar2;
  return;
}


