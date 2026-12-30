// FUN_0c44d12c @ 0xc44d12c  (thumb)

void FUN_0c44d12c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uVar1 = func_0x0c4c79e0();
  iVar2 = func_0x0c4c8210(param_1);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = FUN_0c44f79c();
  FUN_0c130d20(6,0x2cb98cec,0x2cb98d18,0x2cd1f808,uVar3);
  if ((iVar2 == 7) && (iVar2 = FUN_0c44f79c(), iVar2 < 8)) {
    FUN_0c44f6ac(uVar4);
    func_0x0c4c91b0(uVar1,2);
    uVar3 = FUN_0c125c38(0x2cb98d08);
    FUN_0c988688(uVar1,uVar3);
    uStack_48 = CONCAT13(uStack_48._3_1_,0x660000);
    uStack_48 = CONCAT22(uStack_48._2_2_,0x6666);
    FUN_0c9885b4(uVar1,uStack_48);
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x100002;
    (*pcRam200eb6e4)(auStack_44);
    return;
  }
  return;
}


