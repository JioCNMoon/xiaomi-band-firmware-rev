// FUN_0c568e78 @ 0xc568e78  (thumb)

void FUN_0c568e78(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  if ((((char)param_1[0x14] != '\0') || ((char)param_1[2] == '\0')) ||
     (iVar2 = FUN_0ca53f70(param_1 + 2), iVar2 != 0)) {
    iStack_18 = param_1[0x13] + 0x3c + (uint)(*(ushort *)(param_1 + 0x1a) >> 4) * -0x3c;
    uStack_14 = 0;
    uStack_12 = 0;
    uVar1 = FUN_0c5667bc();
    uStack_14 = CONCAT11(uStack_14._1_1_,uVar1);
    if (*(code **)(*param_1 + 0x24) == (code *)0xc5689d1) {
      uVar1 = 4;
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    }
    uStack_14 = CONCAT11(uVar1,(undefined1)uStack_14);
    FUN_0c918054(&iStack_18,param_1 + 2,0x40);
    *(undefined1 *)((int)param_1 + 0x51) = 1;
  }
  return;
}


