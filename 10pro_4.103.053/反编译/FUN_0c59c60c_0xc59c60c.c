// FUN_0c59c60c @ 0xc59c60c  (thumb)

void FUN_0c59c60c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_f8 [104];
  undefined4 auStack_90 [4];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined2 uStack_78;
  undefined1 uStack_76;
  undefined1 auStack_75 [101];
  
  auStack_90[0] = uRam2cc2f8b8;
  auStack_90[1] = uRam2cc2f8bc;
  auStack_90[2] = uRam2cc2f8c0;
  auStack_90[3] = uRam2cc2f8c4;
  uStack_80 = uRam2cc2f8c8;
  uStack_7c = uRam2cc2f8cc;
  uStack_78 = uRam2cc2f8d0;
  uStack_76 = uRam2cc2f8d2;
  func_0x0c596e18(auStack_75,0,0x65);
  iVar1 = func_0x0c5975d8(auStack_90);
  if (param_2 == 0) {
    FUN_0ca46938(iVar1 + (int)auStack_90,0x80 - iVar1,0x2cc36554,*(undefined4 *)(param_1 + 0x18));
    func_0x0c596e18(auStack_f8,0,0x68);
    iVar1 = FUN_0ca29b30(auStack_90,auStack_f8);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3655c,0x2cc364a0,*puVar2);
    }
  }
  return;
}


