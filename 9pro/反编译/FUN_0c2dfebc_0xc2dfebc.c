// FUN_0c2dfebc @ 0xc2dfebc  (thumb)

void FUN_0c2dfebc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc) + 0x10;
  iVar1 = FUN_0c2d5ec6(iVar4);
  if (iVar1 == 0) {
    uVar3 = 1;
    uVar2 = 0xf0011;
  }
  else {
    uVar3 = 0xe;
    uVar2 = 0xf000c;
  }
  bg_img_opa(uVar2,uVar3,iVar1 == 0);
  FUN_0c2dd18c(iVar4);
  bg_img_opa(0x430004,0,1);
  FUN_0c2dfe74(param_1);
  FUN_0c2dd698(1);
  return;
}


