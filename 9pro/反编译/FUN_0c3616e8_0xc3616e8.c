//  @ 0xc3616e8  (thumb)

void FUN_0c3616e8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  iVar1 = func_0x0c09bc3c();
  if (iVar1 == 0) goto LAB_0c36171a;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x159);
  uVar3 = 0x159;
  iVar2 = 0;
  while( true ) {
    func_0x0c064b8a(0x2c6ab055,uVar3,iVar2);
LAB_0c36171a:
    iVar2 = func_0x0c09bc3c(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 4),
                            *(int *)(unaff_r4 + 4) + 0x88,&UNK_0c3efd49);
    if (iVar2 == 0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x15a);
    uVar3 = 0x15a;
    iVar2 = iVar1;
  }
  *(int *)(*(int *)(unaff_r4 + 4) + 0x48) = unaff_r4;
  *(int *)(*(int *)(unaff_r4 + 4) + 0x88) = unaff_r4;
  return;
}


