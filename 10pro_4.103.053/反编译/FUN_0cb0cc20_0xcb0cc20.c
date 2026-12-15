// FUN_0cb0cc20 @ 0xcb0cc20  (thumb)

void FUN_0cb0cc20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1;
  iVar3 = 0;
  do {
    iVar5 = 0x20141d0c;
    iVar2 = 0x2014130c;
    do {
      FUN_0cb07ec8(iVar2,iVar5,iVar4);
      FUN_0cb07ec8(iVar2,iVar5 + -0x200,iVar4 + 0x4a0);
      iVar1 = iVar5 + -0x100;
      iVar5 = iVar5 + 0x20;
      FUN_0cb07ec8(iVar2,iVar1,iVar4 + 0x940);
      iVar2 = iVar2 + 0x80;
    } while (iVar5 != 0x20141e0c);
    iVar2 = iVar3 + 1;
    FUN_0cb07f20(0x20141b0c,0x20141c0c,0x20141d0c,0x2014170c,iVar3);
    iVar4 = iVar4 + 0x128;
    iVar3 = iVar2;
  } while (iVar2 != 4);
  iVar4 = 0x2014170c;
  do {
    iVar2 = iVar4 + -0x400;
    FUN_0cb07ef0(iVar4,iVar4 + 0x400,param_1 + 0xde0);
    FUN_0cb07a78(iVar4 + 0x400,iVar2,param_1 + 0x1268,param_1 + 0x12e8,0x20);
    FUN_0cb081a8(iVar2,iVar4,param_1 + 0x1368,param_1 + 0x2570);
    iVar3 = iVar4 + 0x80;
    FUN_0cb07a78(iVar4,iVar2,param_1 + 0x35f8,param_1 + 0x3678,0x20);
    iVar4 = iVar3;
  } while (iVar3 != 0x20141b0c);
  return;
}


