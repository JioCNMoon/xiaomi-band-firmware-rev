// FUN_0c452500 @ 0xc452500  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c452500(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb9e780;
  }
  else if (param_2 == 0) {
    uVar2 = 0x2cbe0244;
  }
  else {
    if (param_4 != 0) {
      cVar1 = *(char *)(*(int *)(param_4 + 4) + param_3 * 0x14);
      iVar3 = *(int *)(param_4 + 4) + param_3 * 0x14;
      if (cVar1 == '\x01') {
        FUN_0c408904(param_2,0,*(undefined4 *)(iVar3 + 4),0,*(undefined4 *)(iVar3 + 8),0);
      }
      else if (cVar1 == '\x02') {
        uVar2 = FUN_0c4cdd58(*(undefined4 *)(iVar3 + 0x10));
        FUN_0c408904(param_2,uVar2,*(undefined4 *)(iVar3 + 4),0,0,0);
        FUN_0c452464(param_2);
      }
      func_0x0c4c9570(param_2,_FUN_0c452590);
      func_0x0c4c83f0(param_2,_FUN_0c452590,7,iVar3);
      return;
    }
    uVar2 = 0x2cb47da8;
  }
  FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1fcf8,uVar2);
  return;
}


