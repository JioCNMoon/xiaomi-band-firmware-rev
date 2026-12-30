// FUN_0c453038 @ 0xc453038  (thumb)

void FUN_0c453038(void)

{
  char cVar1;
  undefined4 auStack_158 [2];
  undefined2 uStack_150;
  char cStack_148;
  undefined3 uStack_147;
  
  func_0x0c4c8980(auStack_158,0,0x150);
  auStack_158[0] = 0x41f02;
  uStack_150 = 0x12;
  cVar1 = cRam201102a4;
  if (cRam201102a4 != '\x01') {
    if (cRam201102a4 == '\x02') {
      cVar1 = '\x04';
    }
    else {
      cVar1 = '\x02';
    }
  }
  _cStack_148 = CONCAT31(0x701,cVar1);
  FUN_0c9e5204(auStack_158,0);
  return;
}


