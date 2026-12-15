// FUN_0c62c770 @ 0xc62c770  (thumb)

void FUN_0c62c770(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_28;
  char cStack_24;
  
  iVar5 = *param_2;
  if (0 < iVar5) {
    do {
      iVar3 = param_2[1];
      iVar4 = param_1 * 0x20;
      iVar6 = iVar3 + param_1 * 0x20;
      iVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c));
      iVar3 = *(int *)(iVar3 + iVar4);
      cVar1 = (char)iVar2;
      if (iVar3 == 0xb) {
        if ((*(int *)(iVar6 + 4) == 2) && (iVar3 = *(int *)(iVar6 + 8), iVar3 == 1)) {
          if (iVar2 == 0) {
            cRam20106593 = cVar1;
            if ((cRam20106594 == '\0') && (iVar5 = FUN_0c54c764(0x2cc4e080,0), iVar5 != 0)) {
              FUN_0c54c618(0x2cc4e080,0);
              FUN_0c85eebc(0);
              iStack_28 = iVar3;
              cStack_24 = cVar1;
              FUN_0c62ea54(2,&iStack_28);
            }
            FUN_0ca4ef40(6,0,0x2cc4e694,0x2cc4e0d8,0x2cdc7740);
          }
          else {
            cRam20106593 = '\x01';
            FUN_0ca4ef40(6,0,0x2cc4e6c0,0x2cc4e0d8,0x2cdc7740);
          }
          FUN_0c62ea54(0xb,0);
          iVar6 = param_2[1] + iVar4;
          iVar3 = *(int *)(param_2[1] + iVar4);
          goto LAB_0c62c788;
        }
      }
      else {
LAB_0c62c788:
        if (((iVar3 == 0x24) && (*(int *)(iVar6 + 4) == 2)) && (*(int *)(iVar6 + 8) == 3)) {
          if (iVar2 == 0) {
            cRam20106594 = cVar1;
            if ((cRam20106593 == '\0') && (iVar5 = FUN_0c54c764(0x2cc4e080,0), iVar5 != 0)) {
              FUN_0c54c618(0x2cc4e080,0);
              FUN_0c85eebc(0);
              iStack_28 = 1;
              cStack_24 = cVar1;
              FUN_0c62ea54(2,&iStack_28);
            }
            FUN_0ca4ef40(6,0,0x2cc4e6ec,0x2cc4e0d8,0x2cdc7740);
          }
          else {
            cRam20106594 = '\x01';
            FUN_0ca4ef40(6,0,0x2cc4e71c,0x2cc4e0d8,0x2cdc7740);
          }
          FUN_0c62ea54(0xb,0);
        }
        iVar5 = *param_2;
      }
      param_1 = param_1 + 1;
    } while (param_1 < iVar5);
  }
  return;
}


