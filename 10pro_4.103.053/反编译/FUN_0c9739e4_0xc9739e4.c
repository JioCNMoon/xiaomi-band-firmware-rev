// FUN_0c9739e4 @ 0xc9739e4  (thumb)

uint FUN_0c9739e4(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined1 auStack_1c [2];
  short sStack_1a;
  
  uVar1 = FUN_0c9777d4();
  uVar2 = FUN_0c9742d4();
  uVar3 = FUN_0c974190(0x516,0,10,&sStack_1a);
  if (sStack_1a != 0) {
    uVar4 = FUN_0c973f5c(0x514);
    uVar3 = uVar3 | uVar4;
  }
  FUN_0c977854(auStack_1c,&sStack_1a,2);
  cVar5 = '\x14';
  sStack_1a = 0;
  do {
    FUN_0c974190(0x2c,0,0xf,&sStack_1a);
    if (sStack_1a == -0x55ab) {
      FUN_0ca4ef40(0,0,0x2ccee73c);
      return uVar1 | uVar2 | uVar3;
    }
    FUN_0c977680(1);
    cVar5 = cVar5 + -1;
  } while (cVar5 != '\0');
  FUN_0ca4ef40(0,0,0x2ccee704);
  FUN_0ca4ef40(0,0,0x2ccee724);
  return 1;
}


