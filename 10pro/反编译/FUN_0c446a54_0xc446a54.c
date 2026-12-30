// FUN_0c446a54 @ 0xc446a54  (thumb)

void FUN_0c446a54(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  
  uVar2 = param_1[2];
  FUN_0c130d20(6,0x2cb97240,0x2cb9720c,0x2cd1efcc,uVar2);
  puRam2010ff30 = param_1;
  func_0x0c4c8980(auStack_160,0,0x150);
  uStack_158 = 0x10;
  uStack_148 = param_1[3];
  auStack_160[0] = 0x161014;
  uStack_150 = *param_1;
  uStack_14c = param_1[1];
  iVar1 = FUN_0c9e5204(auStack_160,0);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb97264,0x2cb9720c,0x2cd1efcc,uVar2);
  }
  else {
    FUN_0c130d20(6,0x2cb972a8,0x2cb9720c,0x2cd1efcc,uVar2);
  }
  uRam2010ff40 = FUN_0c448088(3,param_1,&UNK_0c506df1);
  return;
}


