//  @ 0xc39c164  (thumb)

void FUN_0c39c164(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  byte bStack_28;
  undefined1 auStack_27 [7];
  undefined1 *puStack_20;
  undefined1 auStack_1c [16];
  
  if (param_3 != 0) {
    param_2 = param_3;
  }
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(&bStack_28,param_2,uVar1);
  func_0x0c07813e(auStack_1c,&bStack_28);
  FUN_0c39c0a8(param_1,0x7e,auStack_1c);
  func_0x0c0761d8(auStack_1c);
  if (*(int *)(*(int *)(param_1 + 0x264) + 0x1c) != 0) {
    if (-1 < (int)((uint)bStack_28 << 0x1f)) {
      puStack_20 = auStack_27;
    }
    fVar2 = (float)func_0x0c3b4bc8(puStack_20);
    func_0x0c1dee00(*(undefined4 *)(*(int *)(param_1 + 0x264) + 0x1c),
                    (int)(short)(int)(fVar2 * 10.0));
  }
  func_0x0c0761d8(&bStack_28);
  return;
}


