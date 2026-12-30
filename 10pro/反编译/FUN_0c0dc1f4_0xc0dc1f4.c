// FUN_0c0dc1f4 @ 0xc0dc1f4  (thumb)

void FUN_0c0dc1f4(void)

{
  bool bVar1;
  
  FUN_0c0dbdd4();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c174424();
  func_0x0c4c9058(0xb,&UNK_0c19c001,0);
  FUN_0c164334(0xb,&UNK_0c19b7e1);
  uRame000ed1c = uRame000ed1c & 0xffffff | 0x60000000;
  func_0x0c4c9058(0xc,&UNK_0c19c1b5,0);
  FUN_0c164334(0xc,&UNK_0c19b7e1);
  FUN_0c15ff30(0xfffc);
  FUN_0c164334(0xc,&UNK_0c19b7e1);
  uRame000edfc = uRame000edfc | 0x10000;
  func_0x0c4c9058(3,&UNK_0c19bbf5,0);
  FUN_0c164334(3,&UNK_0c19b7e1);
  func_0x0c4c9058(4,&UNK_0c19be21,0);
  FUN_0c164334(4,&UNK_0c19b7e1);
  func_0x0c4c9058(5,&UNK_0c19b8d1,0);
  FUN_0c164334(5,&UNK_0c19b7e1);
  func_0x0c4c9058(6,&UNK_0c19c045,0);
  FUN_0c164334(6,&UNK_0c19b7e1);
  func_0x0c4c8190(5,0);
  FUN_0c0ee484();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  enableIRQinterrupts();
  return;
}


