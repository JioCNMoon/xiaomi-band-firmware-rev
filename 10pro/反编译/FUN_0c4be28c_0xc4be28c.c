// FUN_0c4be28c @ 0xc4be28c  (thumb)

void FUN_0c4be28c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *unaff_r4;
  undefined4 *unaff_r7;
  int iStack00000000;
  undefined4 uStack00000004;
  
  iStack00000000 = *unaff_r4;
  uStack00000004 = param_4;
  FUN_0c130d20(6,0x2cbb1648,param_3,0x2cd26e58);
  iVar1 = FUN_0c603830();
  if (*(int *)(iVar1 + 0x1c) != *unaff_r4) {
    iVar1 = FUN_0c603830();
    if (*(int *)(iVar1 + 0x24) == *unaff_r4) {
      FUN_0c4bb924();
    }
    else {
      iVar1 = FUN_0c603830();
      if (*(int *)(iVar1 + 0x28) == *unaff_r4) {
        FUN_0c4bbc94();
        FUN_0c981584(0xf0009,0,1);
      }
      else {
        iVar1 = FUN_0c603830();
        if (*(int *)(iVar1 + 0x20) == *unaff_r4) {
          FUN_0c4bbee0();
        }
      }
    }
    return;
  }
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  iVar1 = unaff_r4[1];
  *(undefined1 *)unaff_r7 = 0;
  uStack00000004 = unaff_r7[3];
  iStack00000000 = unaff_r7[2];
  FUN_0c4bb738(iVar1,uStack00000004,*unaff_r7,unaff_r7[1]);
  return;
}


