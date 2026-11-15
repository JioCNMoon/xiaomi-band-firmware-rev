// FUN_0c27600c @ 0xc27600c  (thumb)

void FUN_0c27600c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar1 = &uStack_60;
  param_1 = param_1 * 0x3c;
  iVar3 = *(int *)(param_1 + 0x200cdb54);
  if (iVar3 != 0) {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = *(undefined4 *)(param_1 + 0x200cdb50);
    uStack_50 = *(undefined4 *)(param_1 + 0x200cdb54);
    uStack_4c = *(undefined4 *)(param_1 + 0x200cdb58);
    uStack_48 = *(undefined4 *)(param_1 + 0x200cdb5c);
    uStack_44 = *(undefined4 *)(param_1 + 0x200cdb60);
    uStack_40 = *(undefined4 *)(param_1 + 0x200cdb64);
    uStack_3c = *(undefined4 *)(param_1 + 0x200cdb68);
    uStack_38 = *(undefined4 *)(param_1 + 0x200cdb6c);
    uStack_34 = *(undefined4 *)(param_1 + 0x200cdb70);
    uStack_30 = *(undefined4 *)(param_1 + 0x200cdb74);
    uStack_2c = *(undefined4 *)(param_1 + 0x200cdb78);
    uStack_28 = *(undefined4 *)(param_1 + 0x200cdb7c);
    uStack_24 = *(undefined4 *)(param_1 + 0x200cdb80);
    uStack_20 = *(undefined4 *)(param_1 + 0x200cdb84);
    uStack_1c = *(undefined4 *)(param_1 + 0x200cdb88);
    uVar2 = func_0x0c0e10b8();
    func_0x0c06b0e8(6,0x2c6bb238,0x2c63f68f,0x2c6bc805,iVar3,uVar2);
  }
  else {
    func_0x0c06b0e8(6,0x2c6bb271,0x2c63f68f,0x2c6bc805);
    puVar1 = (undefined4 *)0x0;
  }
  FUN_0c2709f0(puVar1,iVar3 != 0);
  return;
}


