// FUN_0c67483c @ 0xc67483c  (thumb)

bool FUN_0c67483c(char *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_2a = 0x104;
  if (cRam201279c5 == '\0') {
    FUN_0c130d20(7,0x2cc199e4);
    return false;
  }
  iVar1 = FUN_0c65f38c();
  if (iVar1 != 1) {
    FUN_0c130d20(7,0x2cc19c24);
    uStack_28 = uRam2cc19c78;
    uStack_24 = (undefined2)uRam2cc19c7c;
    uStack_20 = 0x32033f2f;
    uStack_1c = 0;
    FUN_0c130d20(7,0x2cc19c58,param_1);
    if ((*param_1 == 'O') && (param_1[1] == 'N')) {
      FUN_0c6560fc(0x20128a18,0,uStack_2a);
      iVar1 = FUN_0c65e320(6,&uStack_28,&uStack_2a,0x20128a18);
      return iVar1 == 0;
    }
    if (*param_1 != 'O') {
      return false;
    }
    if (param_1[1] != 'F') {
      return false;
    }
    if (param_1[2] != 'F') {
      return false;
    }
    FUN_0c6560fc(0x20128a18,0,uStack_2a);
    iVar1 = FUN_0c65e320(6,&uStack_20,&uStack_2a,0x20128a18);
    return iVar1 == 0;
  }
  FUN_0c130d20(7,0x2cc19b08);
  FUN_0c130d20(3,0x2cc19b3c,0x2cd50d38,0x2cd50d1c);
  iVar1 = FUN_0c65e2f8(0);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cc19b64,0x2cd50d38,0x2cd50d1c,iVar1);
    return false;
  }
  if ((*param_1 == 'O') && (param_1[1] == 'N')) {
    FUN_0c130d20(6,0x2cc19ba0,0x2cd50d38,0x2cd50d1c,6);
    puVar3 = (undefined4 *)0x200e0b4c;
    do {
      FUN_0c6560fc(0x20128a18,0,uStack_2a);
      iVar1 = FUN_0c65e320(*(undefined2 *)(puVar3 + 1),*puVar3,&uStack_2a,0x20128a18);
      puVar3 = puVar3 + 2;
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cc19bc0,0x2cd50d38,0x2cd50d1c,iVar1);
        bVar2 = false;
        goto LAB_0c6748c6;
      }
    } while (puVar3 != (undefined4 *)0x200e0b74);
  }
  else if ((*param_1 == 'O') && ((param_1[1] == 'F' && (param_1[2] == 'F')))) {
    FUN_0c6560fc(0x20128a18,0,uStack_2a);
    iVar1 = FUN_0c65e320(uRam200e0b78,uRam200e0b74,&uStack_2a,0x20128a18);
    FUN_0c65e2f8(1,0);
    bVar2 = iVar1 == 0;
    goto LAB_0c6748c6;
  }
  bVar2 = true;
  iVar1 = 0;
LAB_0c6748c6:
  FUN_0c130d20(6,0x2cc19bfc,0x2cd50d38,0x2cd50d1c,iVar1);
  return bVar2;
}


