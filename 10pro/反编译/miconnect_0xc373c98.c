// miconnect @ 0xc373c98  (thumb)

void miconnect(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  if ((((char)param_1[0x14] != '\0') || ((char)param_1[2] == '\0')) ||
     (iVar2 = FUN_0c135784(param_1 + 2), iVar2 != 0)) {
    iStack_18 = param_1[0x13] + 0x3c + (uint)(*(ushort *)(param_1 + 0x1a) >> 4) * -0x3c;
    uStack_14 = 0;
    uStack_12 = 0;
    uVar1 = FUN_0c3707b0();
    uStack_14 = CONCAT11(uStack_14._1_1_,uVar1);
    if (*(code **)(*param_1 + 0x24) == (code *)&UNK_0c4336dd) {
      uVar1 = 4;
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    }
    uStack_14 = CONCAT11(uVar1,(undefined1)uStack_14);
    FUN_0c5fd070(&iStack_18,param_1 + 2,0x40);
    *(undefined1 *)((int)param_1 + 0x51) = 1;
    FUN_0c130d20(6,0x2cb72610,0x2cb725ac,param_1 + 2);
  }
  return;
}


