// FUN_0c65abd0 @ 0xc65abd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65abd0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar4;
  undefined1 *puVar3;
  
  if ((param_1 == 0) || (param_2 == (undefined1 *)0x0)) {
    if (2 < bRam20127571) {
      FUN_0c130d20(4,0x2cc17a30,param_3,bRam20127571,param_4);
      return;
    }
  }
  else {
    func_0x0c4c8980(0x2012761c,0,0xfd);
    uVar1 = _FUN_0c65ac4c;
    if (param_3 != 0) {
      iVar4 = 0x2012761c;
      puVar3 = param_2;
      do {
        puVar2 = puVar3 + 1;
        FUN_0c12a8bc(iVar4,3,uVar1,*puVar3);
        iVar4 = iVar4 + 2;
        puVar3 = puVar2;
      } while (param_2 + param_3 != puVar2);
    }
    if (2 < bRam20127571) {
      FUN_0c130d20(4,0x2cc17a58,param_1,0x2012761c,param_4);
      return;
    }
  }
  return;
}


