// FUN_0c265498 @ 0xc265498  (thumb)

uint * FUN_0c265498(int param_1)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  puVar2 = (uint *)FUN_0c2649ec();
  if (puVar2 != (uint *)0x0) {
    if (*puVar2 < 0x21) goto LAB_0c2654cc;
    FUN_0c06b0e8(3,0x2c6b5af0,0x2c6bf31a,0x2c6b6bb4,*puVar2);
    FUN_0c26081c(puVar2);
  }
  puVar2 = (uint *)FUN_0c264b30(param_1);
LAB_0c2654cc:
  FUN_0c25fa74(param_1);
  iVar3 = FUN_0c261ac4(puVar2,9);
  if ((iVar3 != 0) && (iVar3 = FUN_0c261ac4(puVar2,10), iVar3 == 0)) {
    puVar4 = (uint *)FUN_0c264b30(param_1);
    if (puVar4 == (uint *)0x0) {
      FUN_0c06b0e8(3,0x2c6b5b0c,0x2c6bf31a,0x2c6b6b48);
    }
    else {
      func_0x0c4349f0((int)puVar4 + 5,(int)puVar2 + 5,*puVar2 * 0x12);
      FUN_0c26081c(puVar2);
      FUN_0c263c34(param_1,puVar4,0);
      puVar2 = puVar4;
    }
  }
  if ((param_1 == 6) && (puVar5 = (undefined4 *)FUN_0c261ac4(puVar2,0), puVar5 != (undefined4 *)0x0)
     ) {
    *(undefined1 *)puVar5 = 1;
    *(undefined1 *)((int)puVar5 + 1) = 0;
    *(undefined1 *)((int)puVar5 + 2) = 0;
    *(undefined1 *)((int)puVar5 + 3) = 0;
    cVar1 = FUN_0c260a34();
    uVar6 = FUN_0c260900(puVar5,*puVar5,4);
    FUN_0c263ca8(6,*puVar5,'\x02' - cVar1,uVar6);
    FUN_0c263c34(6,puVar2,0,0);
  }
  return puVar2;
}


