// FUN_0c095d58 @ 0xc095d58  (thumb)

void FUN_0c095d58(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c095bd4();
  FUN_0c095ca0();
  iVar1 = FUN_0c095bd4();
  iVar1 = FUN_0c09bbc4(iVar1 + 0x254,0);
  if (iVar1 == 0) goto LAB_0c095d80;
  uVar3 = 0x5b;
  iVar2 = 0;
  while( true ) {
    FUN_0c064b8a(0x2c624f10,uVar3,iVar2);
LAB_0c095d80:
    iVar2 = FUN_0c095d20();
    if (iVar2 == 0) break;
    uVar3 = 0x5e;
    iVar2 = iVar1;
  }
  return;
}


