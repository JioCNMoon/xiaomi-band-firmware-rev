// FUN_0c856504 @ 0xc856504  (thumb)

void FUN_0c856504(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  FUN_0ca4ef40(6,0,0x2ccbd52c,0x2ccbe0f8,0x2cdf5e30);
  sStack_1c = 0;
  iVar1 = FUN_0c858c9c(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200ea9b0 = FUN_0c856c60();
    (*pcRam200eb224)(0x200ea96c,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c858cb4(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200ea96c,iVar1);
      return;
    }
  }
  return;
}


