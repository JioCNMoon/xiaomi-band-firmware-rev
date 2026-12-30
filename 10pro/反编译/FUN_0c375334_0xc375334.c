// FUN_0c375334 @ 0xc375334  (thumb)

undefined4 FUN_0c375334(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  
  if ((in_r3 == 0) || (iVar2 = (**(code **)(*unaff_r4 + 0x10))(), iVar2 == 0)) {
    uVar1 = 0;
    *(undefined2 *)(unaff_r4 + 0x14) = 0;
  }
  else {
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72b34,0x2cb725ac);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


