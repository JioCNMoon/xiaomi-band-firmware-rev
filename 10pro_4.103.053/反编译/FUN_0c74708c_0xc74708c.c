// FUN_0c74708c @ 0xc74708c  (thumb)

void FUN_0c74708c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_50 [64];
  
  if (param_1 != 5) {
    return;
  }
  func_0x0c596e18(auStack_50,0,0x40);
  if (iRam2010d050 == 0) {
    uVar2 = 0x2cc52434;
  }
  else if (*(int *)(iRam2010d050 + 4) == 0) {
    uVar2 = 0x2cc8705c;
  }
  else {
    FUN_0c746f0c();
    iVar3 = 0;
    while( true ) {
      switch(iVar3) {
      case 1:
        FUN_0ca46938(auStack_50,0x40,uRam2010d040,5);
        iVar1 = *(int *)(*(int *)(iRam2010d050 + 4) + 0xc);
        if (iVar1 != 0) goto code_r0x0c7470e6;
        goto LAB_0c747108;
      case 2:
        FUN_0ca46938(auStack_50,0x40,uRam2010d044,10);
        iVar1 = *(int *)(*(int *)(iRam2010d050 + 4) + 0x10);
        break;
      case 3:
        FUN_0ca46938(auStack_50,0x40,uRam2010d048,0xf);
        iVar1 = *(int *)(*(int *)(iRam2010d050 + 4) + 0x14);
        break;
      case 4:
        FUN_0ca46938(auStack_50,0x40,uRam2010d04c,0x14);
        iVar1 = *(int *)(*(int *)(iRam2010d050 + 4) + 0x18);
        break;
      case 5:
        FUN_0c746f94();
        return;
      default:
        iVar1 = *(int *)(*(int *)(iRam2010d050 + 4) + 8);
        if (iVar1 == 0) goto LAB_0c747108;
        FUN_0c5f77bc(iVar1,uRam2010d03c);
        goto LAB_0c7470ec;
      }
      if (iVar1 == 0) break;
code_r0x0c7470e6:
      FUN_0c5f77bc(iVar1,auStack_50);
LAB_0c7470ec:
      iVar3 = iVar3 + 1;
    }
LAB_0c747108:
    uVar2 = 0x2cc874d4;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9c6c,0x2cc874b8,uVar2);
  return;
}


