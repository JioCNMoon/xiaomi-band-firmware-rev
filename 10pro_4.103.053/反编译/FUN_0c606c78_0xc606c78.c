// FUN_0c606c78 @ 0xc606c78  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a8664) */
/* WARNING: Removing unreachable block (ram,0x0c8a866c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8674) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a87a0) */
/* WARNING: Removing unreachable block (ram,0x0c8a86e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a86fa) */
/* WARNING: Removing unreachable block (ram,0x0c8a8766) */
/* WARNING: Removing unreachable block (ram,0x0c8a8770) */
/* WARNING: Removing unreachable block (ram,0x0c8a870e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8716) */
/* WARNING: Removing unreachable block (ram,0x0c8a868c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8690) */
/* WARNING: Removing unreachable block (ram,0x0c8a869c) */
/* WARNING: Removing unreachable block (ram,0x0c8a86a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a8718) */
/* WARNING: Removing unreachable block (ram,0x0c8a87b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8738) */
/* WARNING: Removing unreachable block (ram,0x0c8a8750) */
/* WARNING: Removing unreachable block (ram,0x0c8a8764) */
/* WARNING: Removing unreachable block (ram,0x0c8a86bc) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c0) */

void FUN_0c606c78(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  FUN_0ca4ef40(6,0,0x2cc47798,0x2cc454b0,0x2cdc5928);
  if (iRam20105310 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc5928);
    return;
  }
  FUN_0c605814();
  FUN_0c8a9dac(0x130001,10);
  func_0x0c596798(*(undefined4 *)(iRam20105310 + 0x18),0);
  func_0x0c5972e8(*(undefined4 *)(iRam20105310 + 0x18));
  if (iRam20105310 == 0) {
    uVar2 = 0x2cdc5910;
    goto LAB_0c606dae;
  }
  if (*(int *)(iRam20105310 + 0x10) == 0) {
    *(undefined4 *)(iRam20105310 + 0x14) = 0;
    uVar2 = 0x130001;
    uVar8 = 1;
    FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x130001,1);
    if (cRam20116ec0 != '\0') {
      FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar2,uVar8);
      return;
    }
    cRam20116ec0 = 1;
    piVar4 = (int *)func_0x0c597308(0x200eb280);
    while (piVar4 != (int *)0x0) {
      if (*piVar4 == 0x130001) {
        iVar1 = piVar4[0x69];
        iVar3 = *piVar4;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar3,iVar1);
        if (piVar4[0x69] < 0) {
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar3,iVar1);
        }
        else {
          FUN_0c8fb608();
          piVar4[0x69] = -1;
          *(byte *)(piVar4 + 0x6a) = *(byte *)(piVar4 + 0x6a) & 0xfd;
        }
        FUN_0c8a6c44(piVar4);
        *(undefined2 *)(piVar4 + 0x68) = 1;
        if ((int)((uint)*(byte *)((int)piVar4 + 0x3a) << 0x1e) < 0) {
          FUN_0c8a8044(piVar4);
        }
        else {
          FUN_0c8a8174(piVar4,1);
        }
        goto LAB_0c8a85d2;
      }
      piVar4 = (int *)func_0x0c597628(0x200eb280);
    }
    FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar2,uVar8);
LAB_0c8a85d2:
    piVar4 = (int *)func_0x0c597308(0x200eb268);
    do {
      if (piVar4 == (int *)0x0) {
        FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
        if (pcRam20116ed0 != (code *)0x0) {
          (*pcRam20116ed0)(2);
          uRam20116f08 = 0;
        }
        cRam20116ec0 = 0;
        return;
      }
      if (*piVar4 == 0x130001) {
        iVar3 = piVar4[0x69];
        iVar1 = *piVar4;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
        if (piVar4[0x69] < 0) {
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar1,iVar3);
        }
        else {
          FUN_0c8fb608();
          piVar4[0x69] = -1;
          *(byte *)(piVar4 + 0x6a) = *(byte *)(piVar4 + 0x6a) & 0xfd;
        }
        FUN_0c8a6c44(piVar4);
        *(undefined2 *)(piVar4 + 0x68) = 1;
        FUN_0c8a7f20(piVar4);
        goto LAB_0c8a8646;
      }
      piVar4 = (int *)func_0x0c597628(0x200eb268);
    } while( true );
  }
  iVar1 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
  if ((*(char *)(iVar1 + 0xd1) == '\0') ||
     (iVar3 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30)), iVar1 = iRam20105310,
     *(char *)(iVar3 + 0x139) != '\0')) {
    iVar1 = iRam20105310;
    uVar6 = *(uint *)(iRam20105310 + 0x10) & 0xfffffff7;
    uVar7 = (*(uint *)(iRam20105310 + 0x10) | uRam20105314) & 0xfffffff7;
    uRam20105314 = uRam20105314 & 0xfffffff7;
    *(uint *)(iRam20105310 + 0x10) = uVar6;
    if ((uVar7 == 7) || ((uVar7 - 1 & uVar7) != 0)) goto LAB_0c606cf0;
LAB_0c606d4e:
    uVar7 = uVar6 & 1;
    if (uVar7 == 0) {
      if ((int)(uVar6 << 0x1e) < 0) {
        uVar7 = 2;
      }
      else if ((int)(uVar6 << 0x1d) < 0) {
        uVar7 = 4;
      }
      else {
        if (-1 < (int)(uVar6 << 0x1c)) {
          return;
        }
        uVar7 = 8;
      }
      uVar5 = ~uVar7;
    }
    else {
      uVar5 = 0xfffffffe;
    }
    *(uint *)(iVar1 + 0x10) = uVar6 & uVar5;
    *(uint *)(iVar1 + 0x14) = uVar7;
    FUN_0c8a9dac(0x130001,10);
  }
  else {
    uVar6 = *(uint *)(iRam20105310 + 0x10) & 0xfffffffb;
    uVar7 = *(uint *)(iRam20105310 + 0x10) | uRam20105314;
    uRam20105314 = uRam20105314 & 0xfffffffb;
    *(uint *)(iRam20105310 + 0x10) = uVar6;
    if ((uVar7 & 0xfffffffb) != 0xb) goto LAB_0c606d4e;
    uVar7 = 0xb;
LAB_0c606cf0:
    *(uint *)(iVar1 + 0x14) = uVar7;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    uRam20105314 = 0;
    FUN_0c8a9dac(0x130001,10);
  }
  if (iRam20105310 != 0) {
    if (*(int *)(iRam20105310 + 0x1c) != 0) {
      FUN_0c8a6450(*(int *)(iRam20105310 + 0x1c),10000);
    }
    FUN_0c605c2c();
    iVar1 = iRam20105310;
    uVar2 = func_0x0c596ed8(0xc605f55,1000,0);
    iVar3 = iRam20105310;
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    (*(code *)0x1c065045)(*(undefined4 *)(iVar3 + 0x20),1);
    return;
  }
  uVar2 = 0x2cdc595c;
  iRam20105310 = 0;
LAB_0c606dae:
  FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,uVar2);
  return;
}


