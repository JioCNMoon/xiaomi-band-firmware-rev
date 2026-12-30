// FUN_0c13dfdc @ 0xc13dfdc  (thumb)

undefined4 FUN_0c13dfdc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0xd8);
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  puVar3 = *(undefined2 **)(iVar1 + 0xc);
  puVar2 = *(undefined4 **)(iVar1 + 0x10);
  if (puVar3 != (undefined2 *)0x0) {
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c13e036;
    *puVar3 = 2;
    puVar3[1] = *(undefined2 *)(param_2 + 0x76);
    uVar4 = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 2) = uVar4;
    *(undefined4 *)(puVar3 + 6) = 0;
    *puVar2 = 0x10;
  }
  *(int *)(iVar1 + 0x14) = param_2;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if (*(char *)(param_2 + 0x3c) == '\x01') {
    FUN_0c1470d0();
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    return 0;
  }
  FUN_0c124180(0x2cb2b1f4,0xab,0,*(char *)(param_2 + 0x3c),param_4);
LAB_0c13e036:
  FUN_0c124180(0x2cb2b1f4,0x59);
  return 0xffffffea;
}


