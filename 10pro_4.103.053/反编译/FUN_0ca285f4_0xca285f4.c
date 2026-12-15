// FUN_0ca285f4 @ 0xca285f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca285f4(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf9f60,0x142,0);
    goto LAB_0ca286d4;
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
  uVar2 = (uint)*(ushort *)(unaff_r6 + 0x10);
  uVar3 = uVar2 & 0xf;
  if ((int)((0x622U >> uVar3) << 0x1f) < 0) {
    if (*(int *)(unaff_r6 + 0x14) != 0) {
      pcVar1 = *(code **)(*(int *)(unaff_r6 + 0x14) + 0x1c);
joined_r0x0ca2863e:
      if (pcVar1 != (code *)0x0) {
        unaff_r4 = (*pcVar1)();
        unaff_r5 = param_3;
        if (-1 < unaff_r4) {
          return unaff_r4;
        }
LAB_0ca286d4:
        FUN_0ca4ef40(0xa03,0,0x2ccf9f80,0x2ce2733c,*(undefined4 *)(*(int *)(unaff_r6 + 0x14) + 0x1c)
                     ,unaff_r5,unaff_r4);
        return unaff_r4;
      }
    }
  }
  else {
    if (uVar3 != 3) {
      if (((uVar2 & 0xe) != 2) && (uVar3 != 7)) {
        return -0x26;
      }
      goto joined_r0x0ca2865a;
    }
    if (*(int *)(unaff_r6 + 0x14) != 0) {
      pcVar1 = *(code **)(*(int *)(unaff_r6 + 0x14) + 0x1c);
      goto joined_r0x0ca2863e;
    }
  }
  if ((uVar2 & 0xe) != 2) {
    return -0x26;
  }
joined_r0x0ca2865a:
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


