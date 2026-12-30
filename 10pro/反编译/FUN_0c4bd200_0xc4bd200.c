// FUN_0c4bd200 @ 0xc4bd200  (thumb)

void FUN_0c4bd200(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  undefined2 in_r12;
  char cStack_14;
  undefined1 auStack_13 [3];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  cRam20113b88 = '\x02' - param_4;
  _cStack_14 = CONCAT31(SUB43((uint)param_3 >> 8,0),param_4);
  _cStack_14 = CONCAT22(in_r12,_cStack_14);
  uStack_10 = param_3;
  uStack_c = param_3;
  FUN_0c4bd144(&cStack_14);
  if (cRam20113af8 == '\0') {
    cRam20113af8 = '\x01';
    uVar1 = FUN_0c3ff34c();
    FUN_0c223994(uVar1,0x20113b00);
  }
  else {
    FUN_0c2239dc(0x20113b00);
  }
  FUN_0c223b84(0x20113b00,&UNK_0c57984d,2000,0,0);
  return;
}


