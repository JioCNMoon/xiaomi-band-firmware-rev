// FUN_0c84aab8 @ 0xc84aab8  (thumb)

void FUN_0c84aab8(void)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uStack_18;
  
  piVar1 = piRam201164d0;
  if ((((piRam201164d0 != (int *)0x0) && (iVar2 = *piRam201164d0, iVar2 != 0)) &&
      (piRam201164d0[1] != 0)) && (*(char *)(iVar2 + 0xd) != '\0')) {
    *(undefined1 *)(iVar2 + 0xd) = 0;
    if (*(char *)(*piVar1 + 0xc) == '\0') {
      FUN_0ca4ef40(6,0,0x2ccbbdf0,0x2ccbb310,0x2cdefab8);
      (**(code **)(piRam201164d0[1] + 0x18))(piRam201164d0[1],1);
      uStack_18 = 0x200000001;
      *(undefined1 *)(*piRam201164d0 + 0xc) = 1;
      uVar3 = FUN_0ca4fa14(0);
      FUN_0c8fa7bc(0x94ef3,2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_18,2);
      FUN_0c844f34();
      return;
    }
  }
  return;
}


