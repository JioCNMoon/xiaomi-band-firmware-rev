// FUN_0c5636d4 @ 0xc5636d4  (thumb)

void FUN_0c5636d4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int *unaff_r9;
  
  if (param_4 != 0) {
    if (param_1 == 0) {
      FUN_0c130d20(4,0x2cbd83ec,0x2cbd83d4,0x2cd37270);
      param_1 = *unaff_r9;
    }
    else {
      *(int *)(unaff_r7 + 4) = param_4;
      *unaff_r8 = 0;
      FUN_0c406ab0(param_1,unaff_r7 + 4,1,3);
      param_1 = *unaff_r9;
    }
  }
  *unaff_r8 = 5;
  FUN_0c406a14(param_1);
  *(undefined4 *)(unaff_r7 + 4) = 5;
  uVar1 = FUN_0c406e08(0x21,0x2cbd8438);
  *unaff_r6 = uVar1;
  return;
}


