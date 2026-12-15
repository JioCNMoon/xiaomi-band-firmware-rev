// FUN_0ca28594 @ 0xca28594  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca28594(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if ((param_1 != 0) && (0 < param_2)) {
    if (param_3 != 0) {
      iVar4 = 0;
      piVar5 = (int *)(param_1 + -4);
      do {
        piVar5 = piVar5 + 1;
        param_1 = *piVar5;
        if (param_1 != 0) {
          uVar2 = (*(uint *)(param_1 + 4) | 0x18) & param_3 | *(uint *)(param_1 + 8);
          if ((uVar2 & 0x18) != 0) {
            uVar2 = uVar2 & 0xfffffffb;
          }
          *(uint *)(param_1 + 8) = uVar2;
          if (((*(uint *)(param_1 + 4) & 0x10000) != 0 || uVar2 != 0) &&
             (*(code **)(param_1 + 0x10) != (code *)0x0)) {
            param_1 = (**(code **)(param_1 + 0x10))();
          }
        }
        iVar4 = iVar4 + 1;
      } while (param_2 != iVar4);
    }
    return param_1;
  }
  iVar1 = 0;
  uVar7 = FUN_0ca3dfe4(0x2ccf9f60,0x110,0,param_4,param_4);
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    FUN_0ca3dfe4(0x2ccf9f60,0x142,0);
    goto LAB_0ca286d4;
  }
  unaff_r6 = *(int *)((int)uVar7 + 0x10);
  if (unaff_r6 == 0) {
    if (iVar4 == 0) {
      return 0;
    }
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) & 0xfffffffb | 0x18;
    if (*(code **)(iVar4 + 0x10) == (code *)0x0) {
      return 0;
    }
    (**(code **)(iVar4 + 0x10))(iVar4);
    return 0;
  }
  uVar2 = (uint)*(ushort *)(unaff_r6 + 0x10);
  uVar6 = uVar2 & 0xf;
  if ((int)((0x622U >> uVar6) << 0x1f) < 0) {
    if (*(int *)(unaff_r6 + 0x14) != 0) {
      pcVar3 = *(code **)(*(int *)(unaff_r6 + 0x14) + 0x1c);
joined_r0x0ca2863e:
      if (pcVar3 != (code *)0x0) {
        unaff_r4 = (*pcVar3)();
        unaff_r5 = iVar1;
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
    if (uVar6 != 3) {
      if (((uVar2 & 0xe) != 2) && (uVar6 != 7)) {
        return -0x26;
      }
      goto joined_r0x0ca2865a;
    }
    if (*(int *)(unaff_r6 + 0x14) != 0) {
      pcVar3 = *(code **)(*(int *)(unaff_r6 + 0x14) + 0x1c);
      goto joined_r0x0ca2863e;
    }
  }
  if ((uVar2 & 0xe) != 2) {
    return -0x26;
  }
joined_r0x0ca2865a:
  if ((iVar1 != 0) && (iVar4 != 0)) {
    uVar2 = *(uint *)(iVar4 + 4) & 5 | *(uint *)(iVar4 + 8);
    if ((*(uint *)(iVar4 + 8) & 0x18) != 0) {
      uVar2 = uVar2 & 0xfffffffb;
    }
    *(uint *)(iVar4 + 8) = uVar2;
    if (((*(uint *)(iVar4 + 4) & 0x10000) != 0 || uVar2 != 0) &&
       (*(code **)(iVar4 + 0x10) != (code *)0x0)) {
      (**(code **)(iVar4 + 0x10))(iVar4);
    }
  }
  return 0;
}


