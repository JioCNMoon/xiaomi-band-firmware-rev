// FUN_0c110ba4 @ 0xc110ba4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c110ba4(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb27160,0x145,0);
    goto LAB_0c110c86;
  }
  unaff_r6 = *(int *)(param_1 + 0x10);
  if (unaff_r6 == 0) {
    if (param_2 == 0) {
      return 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffffb | 0x18;
    if (*(code **)(param_2 + 0x10) == (code *)0x0) {
      return 0;
    }
    (**(code **)(param_2 + 0x10))(param_2);
    return 0;
  }
  uVar3 = (uint)*(ushort *)(unaff_r6 + 0xe);
  uVar2 = uVar3 & 0xf;
  if ((int)((0x622U >> uVar2) << 0x1f) < 0) {
    if (*(int *)(unaff_r6 + 0x10) != 0) {
      pcVar1 = *(code **)(*(int *)(unaff_r6 + 0x10) + 0x20);
joined_r0x0c110bf0:
      if (pcVar1 != (code *)0x0) {
        unaff_r4 = (*pcVar1)();
        unaff_r5 = param_3;
        if (-1 < unaff_r4) {
          return unaff_r4;
        }
LAB_0c110c86:
        FUN_0c130d20(3,0x2cb27180,0x2ccbfe10,*(undefined4 *)(*(int *)(unaff_r6 + 0x10) + 0x20),
                     unaff_r5,unaff_r4);
        return unaff_r4;
      }
    }
  }
  else {
    if (uVar2 != 3) {
      if (((uVar3 & 0xe) != 2) && (uVar2 != 7)) {
        return -0x26;
      }
      goto joined_r0x0c110c0c;
    }
    if (*(int *)(unaff_r6 + 0x10) != 0) {
      pcVar1 = *(code **)(*(int *)(unaff_r6 + 0x10) + 0x20);
      goto joined_r0x0c110bf0;
    }
  }
  if ((uVar3 & 0xe) != 2) {
    return -0x26;
  }
joined_r0x0c110c0c:
  if ((param_3 != 0) && (param_2 != 0)) {
    uVar2 = *(uint *)(param_2 + 4) & 5 | *(uint *)(param_2 + 8);
    if ((*(uint *)(param_2 + 8) & 0x18) != 0) {
      uVar2 = uVar2 & 0xfffffffb;
    }
    *(uint *)(param_2 + 8) = uVar2;
    if (((*(uint *)(param_2 + 4) & 0x10000) != 0 || uVar2 != 0) &&
       (*(code **)(param_2 + 0x10) != (code *)0x0)) {
      (**(code **)(param_2 + 0x10))(param_2);
    }
  }
  return 0;
}


