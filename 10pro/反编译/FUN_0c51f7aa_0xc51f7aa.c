// FUN_0c51f7aa @ 0xc51f7aa  (thumb)

int FUN_0c51f7aa(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(int *)(unaff_r4 + 0x28) = unaff_r4;
  uRam0000003d = 0x11;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0x11;
  uStack_20 = 0;
  uStack_1c = 0;
  iRam00000039 = unaff_r4;
  uVar1 = func_0x0c4c85b0(param_2);
  uVar1 = FUN_0c78b030(&uStack_20,8,param_2,uVar1);
  iVar2 = FUN_0c78b2e4(0x2cbc62fc,0,uVar1,0);
  if (iVar2 == 0) {
    FUN_0c78b00c(uVar1);
    return 0;
  }
  FUN_0c130d20(3,0x2cbc630c,0x2cbc5fe8,0x2cd2d964,iVar2);
  FUN_0c78b00c(uVar1);
  return iVar2;
}


