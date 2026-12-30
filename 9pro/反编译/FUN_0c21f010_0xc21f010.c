// FUN_0c21f010 @ 0xc21f010  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21f010(void)

{
  char cVar1;
  undefined4 auStack_158 [2];
  undefined2 uStack_150;
  char cStack_148;
  undefined3 uStack_147;
  
  func_0x0c4349c0(auStack_158,0,0x150);
  auStack_158[0] = _FUN_0c21f050;
  uStack_150 = 0x12;
  cVar1 = cRam200cb4c4;
  if (cRam200cb4c4 != '\x01') {
    if (cRam200cb4c4 == '\x02') {
      cVar1 = '\x04';
    }
    else {
      cVar1 = '\x02';
    }
  }
  _cStack_148 = CONCAT31(0x701,cVar1);
  FUN_0c44f53e(auStack_158);
  return;
}


