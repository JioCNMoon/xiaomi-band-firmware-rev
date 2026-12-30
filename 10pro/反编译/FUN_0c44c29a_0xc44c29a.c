// FUN_0c44c29a @ 0xc44c29a  (thumb)

void FUN_0c44c29a(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 auStack_2a [6];
  
  uStack_30 = 0x27353433;
  puVar4 = &uStack_31;
  uStack_2c = param_3;
  auStack_2a[0] = param_4;
  do {
    while( true ) {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      iVar3 = FUN_0c9e5158(2,uVar1,&UNK_0c50cbad,0);
      if (iVar3 != 0) break;
      FUN_0c130d20(3,0x2cb8b7cc,0x2cb98d18,0x2cd1f76c,uVar1);
      if (puVar4 == auStack_2a) goto LAB_0c44c2f4;
    }
    piVar2 = (int *)func_0x0c4c91a0(0x200d07fc);
    if (piVar2 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb9879c,0x2cb98d18,0x2cd1f76c);
      FUN_0c9e5184(iVar3);
      return;
    }
    *piVar2 = iVar3;
  } while (puVar4 != auStack_2a);
LAB_0c44c2f4:
  FUN_0c9e5048(0x2ccdb900,&UNK_0c50c6d5,0);
  return;
}


