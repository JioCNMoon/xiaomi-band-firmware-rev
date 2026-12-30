// FUN_0c261798 @ 0xc261798  (thumb)

void FUN_0c261798(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int in_r12;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_3;
  if (((param_4 != (int *)0x0) && (piVar2 = (int *)param_4[1], piVar2 != (int *)0x0)) &&
     (*piVar2 == 0x2c68da78)) {
    param_4 = piVar2;
  }
  puVar3 = (undefined4 *)param_4[4];
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = puVar3[1];
    uVar4 = *(undefined4 *)(in_r12 + 0xc);
    *unaff_r8 = *puVar3;
    unaff_r8[1] = uVar1;
    *unaff_r7 = uVar4;
    FUN_0c06b0e8(6,0x2c6b51af,0x2c6bf31a,0x2c6b6874);
    FUN_0c25b500();
    if (unaff_r5 != 0) {
      arc_img_src();
    }
  }
  return;
}


