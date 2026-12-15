// FUN_0c697e44 @ 0xc697e44  (thumb)

void FUN_0c697e44(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c6a4c40(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200dc298 = FUN_0c69a3dc();
    (*pcRam200eb224)(0x200dc254,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c6a4c58(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200dc254,iVar1);
      return;
    }
  }
  return;
}


