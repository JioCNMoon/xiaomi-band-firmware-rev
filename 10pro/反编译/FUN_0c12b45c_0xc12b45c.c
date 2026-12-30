// FUN_0c12b45c @ 0xc12b45c  (thumb)

undefined1 * FUN_0c12b45c(undefined1 *param_1,uint param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if ((param_3 != 0) && (param_1 != (undefined1 *)0x0)) {
    if (param_2 != 0) {
      if (param_2 == 1) {
        *param_1 = 0;
        if (param_5 != '\0') {
          do {
            iVar2 = FUN_0c12b3c0(param_3);
            if (iVar2 == -1) {
              return param_1;
            }
          } while (iVar2 != 10);
        }
      }
      else {
        puVar5 = param_1 + -1;
        iVar2 = 0;
        do {
          iVar1 = FUN_0c12b3c0(param_3);
          uVar3 = iVar2 + 2;
          iVar4 = iVar2 + 1;
          if (iVar1 == 10) {
            puVar5 = param_1;
            iVar1 = iVar2;
            if (iVar2 != 0) {
              iVar1 = iVar2 + -1;
              puVar5 = param_1 + iVar1;
              if (param_1[iVar1] != '\r') {
                puVar5 = param_1 + iVar2;
                iVar1 = iVar2;
              }
            }
            if (param_4 != 0) {
              *puVar5 = 10;
              puVar5 = param_1 + iVar1 + 1;
            }
            *puVar5 = 0;
            return param_1;
          }
          if (iVar1 == -1) {
            if (iVar2 != 0) {
              param_1[iVar2] = 0;
              return param_1;
            }
            return (undefined1 *)0x0;
          }
          puVar5 = puVar5 + 1;
          *puVar5 = (char)iVar1;
          iVar2 = iVar4;
        } while (uVar3 < param_2);
        param_1[iVar4] = 0;
        if (param_5 != '\0') {
          do {
            iVar2 = FUN_0c12b3c0(param_3);
            if (iVar2 == -1) {
              return param_1;
            }
          } while (iVar2 != 10);
        }
      }
      return param_1;
    }
    if (param_5 != '\0') {
      do {
        iVar2 = FUN_0c12b3c0(param_3);
        if (iVar2 == -1) {
          return (undefined1 *)0x0;
        }
      } while (iVar2 != 10);
    }
  }
  return (undefined1 *)0x0;
}


