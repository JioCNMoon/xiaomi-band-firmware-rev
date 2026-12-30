// FUN_0c0ea1cc @ 0xc0ea1cc  (thumb)

int FUN_0c0ea1cc(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x24);
  iVar4 = iVar3 + 0xd8;
  lv_cache_entry_dec_ref(iVar4);
  if (*(char *)(iVar3 + 0xd4) == '\0') {
    if ((param_3 != 0) &&
       (param_3 = (**(code **)**(undefined4 **)(iVar3 + 0xd0))
                            (*(undefined4 **)(iVar3 + 0xd0),param_2,1), -1 < param_3)) {
      cVar2 = '\x01';
      cVar1 = *(char *)(iVar3 + 0xd4);
LAB_0c0ea226:
      *(char *)(iVar3 + 0xd4) = cVar2 + cVar1;
      FUN_0c12697c(iVar4);
      return param_3;
    }
  }
  else {
    if ((*(char *)(iVar3 + 0xd4) != '\x01') || (param_3 != 0)) {
      FUN_0c12697c(iVar4);
      return 0;
    }
    param_3 = (**(code **)**(undefined4 **)(iVar3 + 0xd0))(*(undefined4 **)(iVar3 + 0xd0),param_2,0)
    ;
    if (-1 < param_3) {
      cVar2 = -1;
      cVar1 = *(char *)(iVar3 + 0xd4);
      goto LAB_0c0ea226;
    }
  }
  FUN_0c12697c(iVar4);
  return param_3;
}


