// FUN_0c6848c6 @ 0xc6848c6  (thumb)

void FUN_0c6848c6(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  undefined4 uVar4;
  
  iRam20108138 = in_r3;
  iVar1 = FUN_0c9141f0(0x2cc606e8,0x2cc606e0);
  if (iVar1 < 1) {
    FUN_0ca4ef40(3,0,0x2cc45658,0x2cc606bc,0x2cdcdb18,iVar1);
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc606bc,0x2cdcdb30,0x2cc606e0,0);
    FUN_0c6852b4(iRam20108138);
  }
  else {
    uVar4 = 0x2cc606e0;
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc606bc,0x2cdcdb30,0x2cc606e0,iVar1);
    iVar3 = iRam20108138;
    if (iRam20108138 == 0) {
      FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc606bc,0x2cdcdb04,uVar4,iVar1);
    }
    else {
      iVar2 = FUN_0c9141f0(0x2cc606e8,0x2cc606e0);
      if (iVar2 - 1U < 0xc) {
        iVar3 = FUN_0c914678(0x2cc606e8,0x2cc606e0,iVar3,0xc);
        if (0xb < iVar3 - 1U) {
          FUN_0ca4ef40(3,0,0x2cc456ac,0x2cc606bc,0x2cdcdb04,uVar4,iVar1);
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc45690,0x2cc606bc,0x2cdcdb04,uVar4,iVar1);
      }
    }
  }
  uRam20108134 = FUN_0c8f7330(0xb,0xc6845ed,0);
  uRam20108130 = FUN_0c8f7330(0x50,0xc684481,0);
  return;
}


