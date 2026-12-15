// watchface_hide_slot @ 0xc5f0434  (thumb)

undefined4 watchface_hide_slot(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined1 uStack_19;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 == -1) {
    FUN_0ca4ef40(3,0,0x2cc42098,0x2cc41ff8,0x2cc22c64);
    uVar4 = 0xffffffff;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc420ac,0x2cc41ff8,0x2cc22c64);
    puVar3 = *(undefined2 **)(param_1[1] + 0x2c);
    uStack_19 = 0;
    FUN_0ca4ef40(6,0,0x2cc420c8,0x2cc41ff8,0x2cc420e4,*puVar3);
    FUN_0ca4ef40(6,0,0x2cc420f4,0x2cc41ff8,0x2cc420e4,*(byte *)(puVar3 + 1) & 0x3f);
    if (((*(byte *)(puVar3 + 1) & 0x3f) == 3) &&
       (iVar1 = FUN_0c5f038c(param_1,puVar3 + 1), iVar1 != 0)) {
      uStack_19 = 4;
    }
    piVar2 = (int *)FUN_0c5eff8c(7);
    piVar2[4] = param_1[4];
    (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_19,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    FUN_0ca4ef40(4,0,0x2cc42110,0x2cc41ff8,0x2cc22c64,uStack_19);
    FUN_0c5f0124(piVar2);
    uVar4 = 0;
  }
  return uVar4;
}


