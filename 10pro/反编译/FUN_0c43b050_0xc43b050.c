// FUN_0c43b050 @ 0xc43b050  (thumb)

void FUN_0c43b050(undefined4 param_1)

{
  int iVar1;
  int *unaff_r5;
  int iVar2;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  FUN_0c130d20(param_1,0x2cb94c94);
  FUN_0c9aea98(*(undefined4 *)(*unaff_r5 + 0x30));
  if (*unaff_r5 == 0) {
    return;
  }
  iVar1 = FUN_0c43a138();
  iVar2 = *(int *)(iVar1 + 0x4c8);
  iVar1 = FUN_0c43a14c();
  if (iVar1 == 0) {
    iVar1 = func_0x0c4c81e0(0,0);
    FUN_0c43a160();
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2cb94cc0,0x2cb94ac8,0x2cd1e658);
      iVar2 = FUN_0c43a434(0);
      FUN_0c43af68();
      if (iVar1 != 0) goto LAB_0c43b0dc;
    }
    else if (iVar1 != 0) goto LAB_0c43b078;
    FUN_0c130d20(4,0x2cb94ca8,0x2cb94ac8,0x2cd1e658);
  }
  else {
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2cb94cc0,0x2cb94ac8,0x2cd1e658);
      iVar2 = FUN_0c43a434(0);
      FUN_0c43af68();
LAB_0c43b0dc:
      if (iVar2 == 0) goto LAB_0c43b080;
    }
LAB_0c43b078:
    func_0x0c4c8d00(iVar2,iVar1);
  }
LAB_0c43b080:
  in_stack_00000010 = 0;
  in_stack_00000014 = 0;
  in_stack_00000018 = 0;
  in_stack_0000001c = 0;
  FUN_0c141fe0(1,&stack0x00000010);
  FUN_0c9e447c(0x17,in_stack_00000010 - iRam2010f978,uRam2010f988,uRam2010f98c);
  iVar1 = *unaff_r5;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  func_0x0c4c8c08(*(undefined4 *)(iVar1 + 0x28));
  func_0x0c4c7aa8(*unaff_r5);
  *unaff_r5 = 0;
  return;
}


