// FUN_0c75a550 @ 0xc75a550  (thumb)

void FUN_0c75a550(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = FUN_0c754fd0();
  if (param_3 != 0) {
    bVar1 = *(byte *)(param_1 + 0xc);
    if (((int)((uint)bVar1 << 0x1e) < 0) && (pcRam2013c240 != (code *)0x0)) {
      (*pcRam2013c240)(param_1,0);
    }
    if (((int)((uint)bVar1 << 0x1f) < 0) && (pcRam2013c218 != (code *)0x0)) {
      (*pcRam2013c218)(param_1,0);
    }
  }
  FUN_0c72af30(0x2013c2d4,param_1);
  status_init(param_1 + -4);
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xffffdfff;
    if (param_2 != 0) {
      FUN_0c754850(iVar2,0);
      return;
    }
  }
  return;
}


