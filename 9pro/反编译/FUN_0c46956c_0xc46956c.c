// FUN_0c46956c @ 0xc46956c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46956c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar4;
  int unaff_r7;
  int unaff_r8;
  
  iVar2 = FUN_0c071170(param_3 << 2);
  *(int *)(unaff_r4 + 0x18) = iVar2;
  uVar1 = _FUN_0c4695ec;
  if (iVar2 == 0) {
    FUN_0c35e5e0(3,0x2c70d56d,0x2c7991a5,0x10c);
  }
  else {
    piVar4 = (int *)(unaff_r6 + -4);
    do {
      *(int *)(unaff_r7 + 4) = unaff_r5 << 2;
      piVar4 = piVar4 + 1;
      if ((*piVar4 == 0) || (*(int *)(*(int *)(*piVar4 + 0xc) + 0x10) == 0)) {
        FUN_0c35e5e0(3,uVar1,0x2c7991a5,0x114);
      }
      else {
        uVar3 = FUN_0c4916d8(0x20);
        iVar2 = *piVar4;
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        FUN_0c4693c8(uVar3,iVar2);
        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + unaff_r5 * 4) = *(undefined4 *)(unaff_r7 + 4);
      }
      unaff_r5 = unaff_r5 + 1;
    } while (unaff_r8 != unaff_r5);
    *(int *)(unaff_r4 + 0xc) = unaff_r8;
    *(undefined1 *)(unaff_r4 + 4) = 7;
  }
  return;
}


