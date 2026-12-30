// FUN_0c2faa28 @ 0xc2faa28  (thumb)

undefined4 FUN_0c2faa28(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = *(int *)(param_1 + 0xf4);
  if (iVar5 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    puVar1 = *(undefined2 **)(iVar5 + 0xc);
    puVar4 = *(undefined4 **)(iVar5 + 0x10);
    if (puVar1 == (undefined2 *)0x0) goto LAB_0c2faa66;
    iVar3 = param_2;
    if (puVar4 != (undefined4 *)0x0) goto LAB_0c2faa4a;
    uVar2 = 0x57;
    while( true ) {
      uVar6 = FUN_0c064b8a(0x2c6edeed,uVar2,puVar4);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      puVar1 = (undefined2 *)uVar6;
LAB_0c2faa4a:
      *puVar1 = 2;
      puVar1[1] = *(undefined2 *)(iVar3 + 0x60);
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(iVar3 + 0x24);
      func_0x0c4349c0(puVar1 + 4,0);
      *puVar4 = 0x10;
LAB_0c2faa66:
      puVar4 = (undefined4 *)0x0;
      *(int *)(iVar5 + 0x14) = param_2;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      if (*(char *)(param_2 + 0x30) == '\x01') break;
      uVar2 = 0xa9;
    }
    FUN_0c03caf8(iVar5);
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  return uVar2;
}


