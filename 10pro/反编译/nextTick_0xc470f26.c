// nextTick @ 0xc470f26  (FUN_0c3a2658)

void nextTick(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined1 *puVar2;
  undefined1 auStack_58 [68];
  
  uRam20111000 = func_0x0c981450(0x18,&UNK_0c52fd8d,in_r3);
  func_0x0c981450(0x190001,&UNK_0c530275,0);
  func_0x0c4c8980(auStack_58,0,0x40);
  func_0x0c12a83c(auStack_58,0x2cb9f9b0,0x2cb9f9a4);
  puVar2 = auStack_58;
  func_0x0c130d20(6,0x2cb9f9c0,0x2cb60da8,0x2cd22200,auStack_58);
  iVar1 = func_0x0c135784(auStack_58,0);
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cb9fa04,0x2cb60da8,0x2cd22200,puVar2);
    return;
  }
  func_0x0c130d20(6,0x2cb9f9e0,0x2cb60da8,0x2cd22200,puVar2);
  uRam20110ffc = func_0x0c9e5048(0x2ccdb8c8,&UNK_0c530201,0);
  uRam20111004 = func_0x0c981450(10,&UNK_0c53030d,0,0);
  func_0x0c982f18(&UNK_0c5301ad);
  func_0x0c46fee0();
  return;
}


