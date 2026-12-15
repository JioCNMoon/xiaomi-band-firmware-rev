// FUN_0c5748b4 @ 0xc5748b4  (thumb)

void FUN_0c5748b4(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c570828(param_1,param_2,*param_2,0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc32b00,0x2cc32858,*param_2);
    return;
  }
  if (*(char *)((int)param_2 + 0x15) == '\0') {
    cVar1 = *(char *)(param_2 + 6);
  }
  else {
    *(char *)(param_1 + 0x61) = *(char *)((int)param_2 + 0x15);
    *(undefined1 *)(param_1 + 0x5d) = 1;
    cVar1 = *(char *)(param_2 + 6);
  }
  if (cVar1 == '\0') {
    return;
  }
  FUN_0c574760(param_1,*param_2,cVar1,1,*(char *)(param_1 + 0xe) == '\x02',1,1);
  return;
}


