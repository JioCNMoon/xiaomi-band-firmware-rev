// FUN_0c4b1bdc @ 0xc4b1bdc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4b1bda) */

void FUN_0c4b1bdc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r11;
  int iStack00000000;
  
  iStack00000000 = unaff_r4;
  func_0x0c4c8ef0(param_3[2],*param_3,0xe,unaff_r4);
  while( true ) {
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      FUN_0c48c194(*(undefined4 *)(*unaff_r5 + unaff_r8 * 4),0xf8,unaff_r9[-1],0);
    }
    else {
      FUN_0c48c194(*(undefined4 *)(*unaff_r5 + unaff_r8 * 4),0x130,unaff_r9[-1],0);
      func_0x0c4c92b0(unaff_r6,0x111);
    }
    if (unaff_r4 != 0) break;
    unaff_r4 = 1;
    iVar3 = *unaff_r5;
    uVar1 = FUN_0c48ca3c();
    unaff_r8 = 3;
    iVar2 = *unaff_r5;
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    FUN_0c48c058(*(undefined4 *)(iVar2 + 0xc),0xf8,0x2010cf28,*unaff_r9);
    unaff_r6 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + 0xc));
    FUN_0c99f4cc(*unaff_r11,unaff_r6);
    func_0x0c4c83f0(unaff_r6,&UNK_0c571c45,7,1);
    func_0x0c4c91b0(unaff_r6,4);
    iStack00000000 = 8;
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xc),*(undefined4 *)(*unaff_r5 + 8),0xe,0);
    unaff_r9 = unaff_r9 + 1;
  }
  iVar2 = FUN_0c9b28f4();
  if (iVar2 == 0) {
    FUN_0c9b2794();
    iVar2 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + 8));
  }
  else {
    iVar2 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + unaff_r8 * 4));
  }
  if (iVar2 != 0) {
    FUN_0c99f54c(iVar2,1);
    return;
  }
  iStack00000000 = 0x2cbb93a8;
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd25f48);
  return;
}


