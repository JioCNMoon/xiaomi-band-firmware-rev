// FUN_0c08f93a @ 0xc08f93a  (thumb)

int FUN_0c08f93a(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0c08f124();
  if (iVar2 == 0) {
    FUN_0c0ada24();
    iVar2 = FUN_0c08f124();
    if (iVar2 == 0) {
      FUN_0c0ada24();
      return 0;
    }
  }
  else {
    iVar1 = FUN_0c08f124();
    if (iVar1 == 0) {
      FUN_0c0ada24();
    }
    else if (iVar2 == iVar1) {
      return iVar1;
    }
  }
  return 2;
}


