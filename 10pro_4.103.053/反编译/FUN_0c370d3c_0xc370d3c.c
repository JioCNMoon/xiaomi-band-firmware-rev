// FUN_0c370d3c @ 0xc370d3c  (thumb)

undefined4 FUN_0c370d3c(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam20103254 == 0) {
    iVar1 = FUN_0c370728();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc06d64,0x2cda2348,0x36);
    }
    else {
      (**(code **)(iVar1 + 0xac))(iVar1,0);
      **(int **)(iVar1 + 0xa8) = iVar1;
      iVar2 = FUN_0c379388();
      if (iVar2 != 0) {
        *(int *)(*(int *)(iVar1 + 0xa8) + 0x1c) = iVar2;
        iVar2 = *(int *)(*(int *)(iVar1 + 0xa8) + 0x1c);
        iRam20103254 = iVar1;
        (**(code **)(iVar2 + 0xa8))(iVar2,0);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc06d94,0x2cda2348,0x9e);
      FUN_0c370774(iVar1);
    }
    iRam20103254 = 0;
    FUN_0ca4ef40(3,0,0x2cc06dc4,0x2cda235c,0x100);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc06d38,0x2cda235c,0xfa);
  }
  return 0xffffffff;
}


