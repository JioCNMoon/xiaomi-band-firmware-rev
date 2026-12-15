// FUN_0c62c76c @ 0xc62c76c  (thumb)

void FUN_0c62c76c(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_28;
  char cStack_24;
  
  if (param_1 != 0) {
    return;
  }
  iVar6 = *param_2;
  if (0 < iVar6) {
    iVar3 = 0;
    do {
      iVar4 = param_2[1];
      iVar5 = iVar3 * 0x20;
      iVar7 = iVar4 + iVar3 * 0x20;
      iVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c));
      iVar4 = *(int *)(iVar4 + iVar5);
      cVar1 = (char)iVar2;
      if (iVar4 == 0xb) {
        if ((*(int *)(iVar7 + 4) == 2) && (iVar4 = *(int *)(iVar7 + 8), iVar4 == 1)) {
          if (iVar2 == 0) {
            cRam20106593 = cVar1;
            if ((cRam20106594 == '\0') && (iVar6 = FUN_0c54c764(0x2cc4e080,0), iVar6 != 0)) {
              FUN_0c54c618(0x2cc4e080,0);
              FUN_0c85eebc(0);
              iStack_28 = iVar4;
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
          iVar7 = param_2[1] + iVar5;
          iVar4 = *(int *)(param_2[1] + iVar5);
          goto LAB_0c62c788;
        }
      }
      else {
LAB_0c62c788:
        if (((iVar4 == 0x24) && (*(int *)(iVar7 + 4) == 2)) && (*(int *)(iVar7 + 8) == 3)) {
          if (iVar2 == 0) {
            cRam20106594 = cVar1;
            if ((cRam20106593 == '\0') && (iVar6 = FUN_0c54c764(0x2cc4e080,0), iVar6 != 0)) {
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
        iVar6 = *param_2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
  return;
}


