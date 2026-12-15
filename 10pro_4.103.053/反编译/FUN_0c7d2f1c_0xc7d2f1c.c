// FUN_0c7d2f1c @ 0xc7d2f1c  (thumb)

void FUN_0c7d2f1c(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  uVar2 = FUN_0c76ba24(8);
  func_0x0c596e18(&uStack_90,0,0x28);
  uVar1 = FUN_0c76ba24(2);
  uStack_90 = CONCAT31(uStack_90._1_3_,uVar1);
  uStack_88 = FUN_0c76ba24(3);
  iVar3 = FUN_0c77ca60(uVar2);
  if (iVar3 == 0) {
    uVar1 = FUN_0c76ba24(1);
    FUN_0c76c528(5,uVar2,uStack_90,uStack_8c,uStack_88,uStack_80,uStack_7c,uStack_78,uStack_74,
                 uStack_70,uStack_6c,uVar1);
  }
  else {
    FUN_0c54c618(0x2cc952a8,1);
    FUN_0c76d878();
  }
  func_0x0c596e18(&uStack_68,0,0x28);
  FUN_0c76b268(1,uStack_4c,uStack_68,uStack_64,uStack_60,uStack_5c,uStack_58,uStack_54,uStack_50,
               uStack_4c,uStack_48,uStack_44,0);
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x440001;
  (*pcRam200eae90)(auStack_3c);
  return;
}


