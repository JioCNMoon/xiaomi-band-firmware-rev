// FUN_0c64f404 @ 0xc64f404  (thumb)

uint FUN_0c64f404(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  
  if (param_1 == *(int *)(param_5 + 0x2c)) {
    iVar4 = 0;
  }
  else {
    if (param_1 != *(int *)(param_5 + 0x30)) {
      FUN_0ca4ef40(3,0,0x2cc54ba8,0x2cdca69c,param_1);
      return 0xffffffff;
    }
    iVar4 = 1;
  }
  puVar2 = *(undefined4 **)(param_5 + iVar4 * 4 + 0x24);
  if (((puVar2 == (undefined4 *)0x0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc55914,0x2cdca964,puVar2,param_4);
  }
  else {
    puVar3 = puVar2;
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0xe8;
    }
    uVar1 = SUB41(puVar3,0);
    if (param_2 != 0) {
      uVar1 = 0xe0;
    }
    uVar5 = param_4 + 4;
    *(undefined1 *)((int)puVar2 + 0xd) = 1;
    cVar6 = 0x3ff < uVar5;
    *(char *)((int)puVar2 + 0xf) = (char)param_4;
    *(undefined1 *)(puVar2 + 3) = uVar1;
    *(char *)((int)puVar2 + 0xe) = (char)(param_4 >> 8);
    if (uVar5 < 0x401) {
      func_0x0c595e30(puVar2 + 4);
      uVar5 = (*(code *)puVar2[1])(puVar2,puVar2 + 3,uVar5,*puVar2);
      if (cVar6 != '\0') {
        return uVar5 & (int)uVar5 >> 0x20;
      }
      return param_4;
    }
    FUN_0ca4ef40(3,0,0x2cc5593c,0x2cdca964,param_4);
  }
  return 0xffffffff;
}


