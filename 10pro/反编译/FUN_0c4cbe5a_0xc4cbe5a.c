// FUN_0c4cbe5a @ 0xc4cbe5a  (thumb)

void FUN_0c4cbe5a(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  undefined2 uStack_24;
  undefined1 auStack_22 [2];
  
  uVar2 = 0x57;
  puVar3 = &uStack_24;
  uStack_24 = param_3;
  auStack_22[0] = param_4;
  while (iVar1 = FUN_0c9e5158(8,uVar2,&UNK_0c58b9d5,0), iVar1 != 0) {
    FUN_0c130d20(6,0x2cbb4b48,0x2cb7aa24,0x2cd27f98,uVar2);
    if (puVar3 == (undefined2 *)auStack_22) goto LAB_0c4cbeac;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    uVar2 = *(undefined1 *)puVar3;
  }
  FUN_0c130d20(3,0x2cbb4b24,0x2cb7aa24,0x2cd27f98,uVar2);
LAB_0c4cbeac:
  FUN_0c130d20(6,0x2cbb4b70,0x2cb7aa24,0x2cd27fac,0xdf40);
  return;
}


