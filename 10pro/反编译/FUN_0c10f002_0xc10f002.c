// FUN_0c10f002 @ 0xc10f002  (thumb)

uint FUN_0c10f002(void)

{
  int *piVar1;
  int in_r3;
  undefined4 unaff_r4;
  uint uVar2;
  uint *unaff_r5;
  int iVar3;
  uint *unaff_r6;
  uint uVar4;
  int unaff_r7;
  
  if (in_r3 == 0) {
LAB_0c10f036:
    FUN_0c0f979c();
    iVar3 = 9;
    goto LAB_0c10f02a;
  }
  switch(unaff_r4) {
  case 0:
    goto code_r0x0c10f042;
  case 1:
    uVar2 = *unaff_r5;
    FUN_0c0f979c();
    return (uVar2 << 0x15) >> 0x1f;
  case 2:
    uVar2 = *unaff_r5;
    goto FUN_0c10f04e;
  default:
    FUN_0c0f979c();
    iVar3 = 0x16;
    goto LAB_0c10f02a;
  case 4:
    break;
  case 5:
  case 0xd:
    goto LAB_0c10f036;
  case 8:
    if (*unaff_r6 < 2) {
      if (*unaff_r6 == 0) {
        uVar2 = FUN_0c10ff88();
        unaff_r5 = *(uint **)(unaff_r7 + 4);
      }
      else {
        uVar2 = FUN_0c10ff88();
        unaff_r5 = *(uint **)(unaff_r7 + 4);
      }
      goto FUN_0c10f04e;
    }
    FUN_0c0f979c();
    iVar3 = 0x26;
    goto LAB_0c10f02a;
  case 9:
    uVar4 = *unaff_r6;
    *(uint *)(unaff_r7 + 0xc) = (uVar4 << 0x19) >> 0x1f;
    uVar2 = FUN_0c10ff88();
    if (uVar2 == 0) {
      *unaff_r5 = *unaff_r5 & 0xffffff6f | uVar4 & 0x90;
      if ((uVar4 & 0x10) == 0) {
        FUN_0c0f979c(*(undefined4 *)(unaff_r7 + 4));
        return 0;
      }
      uVar2 = FAn();
    }
    unaff_r5 = *(uint **)(unaff_r7 + 4);
    goto FUN_0c10f04e;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xf:
    break;
  case 0x12:
code_r0x0c10f042:
    uVar2 = FUN_0c10ec9c();
    unaff_r5 = *(uint **)(unaff_r7 + 4);
    goto FUN_0c10f04e;
  case 0x13:
    break;
  case 0x14:
    uVar2 = FUN_0c10ff88();
    unaff_r5 = *(uint **)(unaff_r7 + 4);
    goto FUN_0c10f04e;
  }
  uVar2 = FUN_0c10ff88();
  unaff_r5 = *(uint **)(unaff_r7 + 4);
FUN_0c10f04e:
  FUN_0c0f979c(unaff_r5);
  if ((int)uVar2 < 0) {
    iVar3 = -uVar2;
LAB_0c10f02a:
    piVar1 = (int *)FUN_0c1245bc();
    uVar2 = 0xffffffff;
    *piVar1 = iVar3;
  }
  return uVar2;
}


