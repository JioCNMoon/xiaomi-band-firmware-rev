// FUN_0c4d8204 @ 0xc4d8204  (thumb)

undefined4 FUN_0c4d8204(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int *)(*(int *)(param_2 + 8) + 0x10) == 0) {
    FUN_0c130d20(3,0x2cbb89a0,0x2cb7aa24,0x2cd2a2cc);
  }
  else {
    iVar4 = *(int *)(param_2 + 0xc);
    cVar1 = FUN_0c4ba58c(1);
    if (cVar1 == '\x02') {
      uVar2 = FUN_0c4ba58c(8);
      CURLOPT_NOPROXY(uVar2);
      iVar4 = CURLOPT_LOGIN_OPTIONS();
    }
    else {
      puVar3 = (undefined4 *)FUN_0c4f7e08(*(undefined4 *)(iVar4 + 0x1c),0x3a);
      if (puVar3 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      iVar4 = CURLOPT_LOGIN_OPTIONS(*puVar3);
    }
    if (iVar4 != -1) {
      func_0x0c4c90a8(param_1,iVar4,0);
      return 0;
    }
  }
  return 0xffffffff;
}


