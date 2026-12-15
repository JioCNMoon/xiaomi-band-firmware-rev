// FUN_0c5bac6c @ 0xc5bac6c  (thumb)

void FUN_0c5bac6c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 8) == 0) {
    uStack_20 = 0xc5ba5b5;
    puStack_24 = (undefined4 *)0x1;
    iStack_1c = param_1;
    uVar1 = FUN_0c560fb0(param_1 + 0xc,1,60000,0,60000,0,&uStack_20);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_0ca4ef40(4,0,0x2cc38d78,0x2cc38c34);
    iVar3 = *(int *)(param_1 + 8);
  }
  else {
    FUN_0c561320();
    iVar3 = *(int *)(param_1 + 8);
  }
  if (iVar3 == 0) {
    uVar1 = 3;
    uVar2 = 0x2cc38d90;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 1;
    FUN_0c5b461c(*(undefined4 *)(param_1 + 0x10),0x2ce0a780);
    uVar1 = 6;
    uVar2 = 0x2cc38dac;
  }
  uStack_4 = 0x2cc38c34;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar1,0,uVar2,&puStack_24);
  }
  return;
}


