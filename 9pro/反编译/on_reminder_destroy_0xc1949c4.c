// on_reminder_destroy @ 0xc1949c4  (thumb)

void on_reminder_destroy(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [20];
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 auStack_6b [87];
  
  func_0x0c4349c0(&uStack_e0,0,200);
  uStack_e0 = 0xb0009;
  uStack_dc = 0x801;
  uStack_6e = 1;
  uStack_6c = 1;
  uStack_6d = param_2;
  func_0x0c0669b4(auStack_6b,0x2c67373f);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x3b8);
  uStack_f8 = 0;
  func_0x0c513950(&uStack_f8,0x2c644dbd,&uStack_e0);
  uVar1 = FUN_0c17fd9c(uStack_f8);
  func_0x0c5131a8(auStack_f4,uVar1,uStack_f8);
  iVar2 = func_0x0c5138d0(auStack_f4,0x2c644dbd,&uStack_e0);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c670e4e,0x2c670e35,uStack_f8);
    FUN_0c17fdac(uVar1);
  }
  else {
    iVar2 = func_0x0c3b9cb4(*(undefined4 *)(iVar3 + 0x14),0xb,uVar1,uStack_f8,&UNK_0c208081,param_1)
    ;
    FUN_0c17fdac(uVar1);
    if (iVar2 == 0) {
      return;
    }
  }
  func_0x0c06b0e8(6,0x2c673743,0x2c670e35,0x2c6730f8);
  return;
}


