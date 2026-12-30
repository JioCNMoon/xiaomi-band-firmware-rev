// FUN_0c404094 @ 0xc404094  (thumb)

int FUN_0c404094(uint param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 == param_2) {
    return 0;
  }
  if (param_1 < param_2) {
    iVar2 = 0;
    puVar1 = (uint *)0x2cd19e94;
    do {
      uVar3 = *puVar1;
      if (param_1 <= uVar3) {
        if (param_1 < uVar3) {
          if (uVar3 <= param_2) {
            return uVar3 - param_1;
          }
          return param_2 - param_1;
        }
        if (iVar2 == 0x57) {
          return 0;
        }
        uVar3 = *(uint *)((iVar2 + 1) * 4 + 0x2cd19e94);
        if (uVar3 < param_2) {
          iVar2 = uVar3 - param_1;
        }
        else {
          iVar2 = param_2 - param_1;
        }
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 != 0x58);
  }
  else {
    iVar2 = 0x57;
    puVar1 = (uint *)0x2cd19ff4;
    do {
      puVar1 = puVar1 + -1;
      uVar3 = *puVar1;
      if (uVar3 <= param_1) {
        if (uVar3 < param_1) {
          if (uVar3 < param_2) {
            iVar2 = -param_2;
          }
          else {
            iVar2 = -uVar3;
          }
          return param_1 + iVar2;
        }
        if (iVar2 == 0) {
          return 0;
        }
        uVar3 = *(uint *)((iVar2 + -1) * 4 + 0x2cd19e94);
        if (uVar3 <= param_2) {
          return param_1 - param_2;
        }
        return param_1 - uVar3;
      }
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar4);
  }
  return 0;
}


