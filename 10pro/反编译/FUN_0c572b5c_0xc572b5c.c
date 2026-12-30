// FUN_0c572b5c @ 0xc572b5c  (thumb)

void FUN_0c572b5c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0c125c38(0x2cbdbe78);
  uRam2011d212 = 1;
  uVar4 = *(undefined4 *)*unaff_r4;
  uVar5 = ((undefined4 *)*unaff_r4)[1];
  uVar1 = FUN_0c125c38(0x2cbdbe8c);
  uVar2 = FUN_0c125c38(0x2cbdbe9c);
  iVar3 = *unaff_r4;
  uVar1 = FUN_0c571fc8(uVar4,uVar5,uVar1,uVar2);
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  return;
}


