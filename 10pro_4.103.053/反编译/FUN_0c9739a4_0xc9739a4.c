// FUN_0c9739a4 @ 0xc9739a4  (thumb)

uint FUN_0c9739a4(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_14 [2];
  short sStack_12;
  
  uVar1 = FUN_0c9742d4();
  uVar2 = FUN_0c974190(0x516,0,10,&sStack_12);
  if (sStack_12 != 0) {
    uVar3 = FUN_0c973f5c(0x514);
    uVar2 = uVar2 | uVar3;
  }
  FUN_0c977854(auStack_14,&sStack_12,2);
  return uVar1 | uVar2;
}


