// FUN_0c636260 @ 0xc636260  (thumb)

undefined4 FUN_0c636260(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iStack00000004;
  
  iStack00000004 = param_3;
  if (param_2 == (char *)0x0) {
    if (param_3 < *(int *)(param_1 + 0xc0)) {
      iVar2 = 0;
      do {
        while (iVar3 = FUN_0c637364(param_1,iVar2,0), iVar3 < 0) {
          FUN_0c130d20(3,0x2cc0b90c,0x2cd48bfc,iVar2);
          iVar2 = iVar2 + 1;
          if (*(int *)(param_1 + 0xc0) <= iVar2) goto LAB_0c6362f8;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0xc0));
    }
LAB_0c6362f8:
    iVar2 = FUN_0c635668();
    if ((iVar2 != 0) && (iVar2 = FUN_0c637204(param_1,0), iVar2 < 0)) {
      FUN_0c130d20(3,0x2cc0b938,0x2cd48bfc);
    }
  }
  else {
    cVar1 = *param_2;
    if (cVar1 == '\x02') {
      iVar2 = FUN_0c6379e4(param_1,&stack0x00000004);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cc0b988,0x2cd48bfc);
      }
      else {
        iVar2 = FUN_0c6358dc(iStack00000004);
        if (-1 < iVar2) {
          return 0;
        }
        FUN_0c130d20(3,0x2cc0b9b0,0x2cd48bfc);
      }
      return 0xffffffff;
    }
    if (cVar1 == '\x04') {
      *(undefined1 *)(param_1 + 0x306) = *(undefined1 *)(param_1 + 0x307);
      iVar2 = FUN_0c635668();
      if ((iVar2 != 0) && (iVar2 = FUN_0c637204(param_1,1), iVar2 < 0)) {
        FUN_0c130d20(3,0x2cc0b960,0x2cd48bfc);
      }
    }
    else if (cVar1 == '\x01') {
      *(char *)(param_1 + 0x306) = (char)param_3;
    }
  }
  return 0;
}


