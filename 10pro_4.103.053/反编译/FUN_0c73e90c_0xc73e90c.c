// FUN_0c73e90c @ 0xc73e90c  (thumb)

void FUN_0c73e90c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_28 [12];
  
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc,0x2cdd94c8);
  FUN_0c72cdbc();
  if (iRam2010cc90 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc,0x2cdd94c8);
  }
  else {
    if (*(int *)(iRam2010cc90 + 0x28) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(iRam2010cc90 + 0x28) = 0;
    }
    func_0x0c595e00(0x2010ccb4,0,0x18);
    func_0x0c595e00(0x2010cc94,0,0x20);
    FUN_0c72cf18(iRam2010cc90 + 0x1c);
    iVar4 = iRam2010cc90;
    if (*(int *)(iRam2010cc90 + 0x24) != 0) {
      FUN_0c8d9c34();
      FUN_0c8d961c(*(undefined4 *)(iRam2010cc90 + 0x24));
      iVar4 = iRam2010cc90;
      *(undefined4 *)(iRam2010cc90 + 0x24) = 0;
    }
    puVar3 = (undefined4 *)*puRam200e02f0;
    puVar2 = puRam200e02f0;
    while (puVar1 = puVar3, puVar2 != (undefined4 *)0x200e02f0) {
      puVar3 = (undefined4 *)puVar2[1];
      puVar1[1] = puVar3;
      *puVar3 = *puVar2;
      *puVar2 = 0;
      puVar2[1] = 0;
      FUN_0c72cf30(puVar2 + 0x16);
      FUN_0c72cf30(puVar2 + 0x17);
      FUN_0c72cf30(puVar2 + 0x15);
      FUN_0ca57f88(puVar2);
      puVar3 = (undefined4 *)*puVar1;
      iVar4 = iRam2010cc90;
      puVar2 = puVar1;
    }
    if (*(char *)(iVar4 + 0x2d) != '\0') {
      (**(code **)(*(int *)(iVar4 + 0x20) + 0x28))(auStack_28,*(int *)(iVar4 + 0x20),0x16,0);
      (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
                (auStack_28,*(int *)(iRam2010cc90 + 0x20),0x15,0);
    }
    FUN_0c8a9ea4(0x2cc864c4);
    iVar4 = *(int *)(iRam2010cc90 + 0x20);
    if (iVar4 != 0) {
      (**(code **)(iVar4 + 0x20))(iVar4,8);
      (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x20))(*(int *)(iRam2010cc90 + 0x20),0xf);
      FUN_0c732644(*(undefined4 *)(iRam2010cc90 + 0x20));
      *(undefined4 *)(iRam2010cc90 + 0x20) = 0;
    }
    func_0x0c596b38();
    iRam2010cc90 = 0;
  }
  return;
}


