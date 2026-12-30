// FUN_0c239448 @ 0xc239448  (thumb)

undefined4 FUN_0c239448(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = param_2 + param_3 * 4;
  piVar2 = *(int **)(iVar3 + 0x140);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 0x200c9978)) {
    uVar1 = 2;
  }
  else {
    iVar4 = piVar2[2];
    uVar1 = *(undefined4 *)(iVar4 + 0x94);
    if (*(int *)(param_2 + 0x30) == 0) {
      FUN_0c256a1c(param_1,uVar1);
      FUN_0c0f9e48(uVar1);
    }
    else {
      FUN_0c256a1c(param_1,uVar1);
      FUN_0c2592d8(param_1,1);
      (**(code **)(param_2 + 0x30))(*(undefined4 *)(param_2 + 0x34),uVar1);
      FUN_0c2592d8(param_1,0);
    }
    uVar1 = *param_4;
    *(undefined4 *)(iVar4 + 0x94) = uVar1;
    *(undefined4 *)(iVar3 + 0x128) = uVar1;
    FUN_0c2382e8(piVar2[2],param_1);
    FUN_0c238394(piVar2[2],param_1);
    *(byte *)(iVar4 + 0x154) = *(byte *)(iVar4 + 0x154) & 0xf9 | 6;
    wxpay_bind_success(&uStack_38);
    *(undefined4 *)(iVar4 + 0x130) = uStack_38;
    *(undefined4 *)(iVar4 + 0x134) = uStack_34;
    *(undefined4 *)(iVar4 + 0x138) = uStack_30;
    *(undefined4 *)(iVar4 + 0x13c) = uStack_2c;
    *(byte *)(piVar2 + 5) = *(byte *)(piVar2 + 5) | 1;
    if (((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*piVar2 + 8))) {
      FUN_0c23f8c4(param_1,piVar2,0x2cb411c4,*(undefined4 *)(iVar4 + 0x94),iVar4 + 0xb8,
                   *(undefined4 *)(iVar4 + 0xe8));
    }
    uVar1 = 0;
  }
  return uVar1;
}


