// FUN_0c4a7890 @ 0xc4a7890  (thumb)

void FUN_0c4a7890(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  undefined1 uStack_14b;
  undefined1 uStack_14a;
  
  func_0x0c4c8980(auStack_160,0,0x150);
  uStack_150 = 0x1000001;
  auStack_160[0] = 0x42a02;
  uStack_158 = 0x23;
  uStack_14b = 1;
  uVar1 = param_2;
  if (param_1 != 2) {
    if (param_1 == 3) {
      uStack_14c = param_2;
      iVar2 = FUN_0c9e5204(auStack_160,0);
      goto joined_r0x0c4a78ea;
    }
    uVar1 = uStack_14a;
    if (param_1 == 1) {
      uStack_150 = CONCAT13(1,CONCAT12(param_2,1));
    }
    else {
      uStack_150 = CONCAT22(0x100,CONCAT11(param_2,1));
    }
  }
  uStack_14a = uVar1;
  iVar2 = FUN_0c9e5204(auStack_160,0);
joined_r0x0c4a78ea:
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbad74c,0x2cbad718,0x2cd25970);
    return;
  }
  return;
}


