//  @ 0xc28ad50  (thumb)

void FUN_0c28ad50(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_2;
  iVar4 = param_2[1];
  if (((iVar4 + 1 < 0 == SCARRY4(iVar4,1)) && (iVar4 < *(int *)(param_1 + 0x3c))) &&
     ((*(char *)(param_1 + 0x44) != '\0' || (iVar4 != -1)))) {
    func_0x0c1bbaba(uVar1,1);
    if (*(undefined4 **)(param_1 + 0x2c) == param_2) {
      uVar2 = 0xff;
    }
    else {
      uVar2 = 0x7f;
    }
    func_0x0c1c2fca(uVar1,uVar2,0);
    if ((iVar4 != -1) && (uVar3 = *(uint *)(*(int *)(param_1 + 0x40) + iVar4 * 4), uVar3 != 1)) {
      func_0x0c44f140(uVar1,uVar3 | 0xff000000);
      func_0x0c44f130(uVar1,0xff);
      if (*(int *)(*(int *)(param_1 + 0x40) + iVar4 * 4) != 0) {
        func_0x0c1c2faa(uVar1,0);
        return;
      }
      func_0x0c1c2784(*param_2);
      uVar1 = func_0x0c1deba0(param_1);
      *param_2 = uVar1;
      func_0x0c1e17d8(uVar1,0x2c6c405e);
      uVar1 = *param_2;
    }
    func_0x0c44f130(uVar1,0);
  }
  else {
    func_0x0c1bba44(uVar1,1);
  }
  return;
}


