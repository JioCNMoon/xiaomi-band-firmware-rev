// FUN_0c110b44 @ 0xc110b44  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c110b44(int param_1,int param_2,uint param_3)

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
  uVar7 = FUN_0c124180(0x2cb27160,0x113);
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  *(char *)(unaff_r4 + 5) = (char)uVar7;
  if ((int)uVar7 == 0) {
    FUN_0c124180(0x2cb27160,0x145,0);
    goto LAB_0c110c86;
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
  uVar6 = (uint)*(ushort *)(unaff_r6 + 0xe);
  uVar2 = uVar6 & 0xf;
  if ((int)((0x622U >> uVar2) << 0x1f) < 0) {
    if (*(int *)(unaff_r6 + 0x10) != 0) {
      pcVar3 = *(code **)(*(int *)(unaff_r6 + 0x10) + 0x20);
joined_r0x0c110bf0:
      if (pcVar3 != (code *)0x0) {
        unaff_r4 = (*pcVar3)();
        unaff_r5 = iVar1;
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
      if (((uVar6 & 0xe) != 2) && (uVar2 != 7)) {
        return -0x26;
      }
      goto joined_r0x0c110c0c;
    }
    if (*(int *)(unaff_r6 + 0x10) != 0) {
      pcVar3 = *(code **)(*(int *)(unaff_r6 + 0x10) + 0x20);
      goto joined_r0x0c110bf0;
    }
  }
  if ((uVar6 & 0xe) != 2) {
    return -0x26;
  }
joined_r0x0c110c0c:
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


