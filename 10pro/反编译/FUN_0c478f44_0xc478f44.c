// FUN_0c478f44 @ 0xc478f44  (thumb)

undefined4 FUN_0c478f44(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cba31f4,0x2cba2854,0x2cd22d94);
    uVar6 = 0xffffffea;
  }
  else {
    iVar3 = FUN_0c477854();
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x34);
      if (iVar3 + 0x30 != iVar4) {
        iVar2 = *(int *)(iVar4 + 4);
        do {
          iVar1 = iVar2;
          puVar5 = (undefined4 *)(iVar4 + -0x3c);
          if ((*(int *)(param_1 + 0x14) == *(int *)(iVar4 + -0x28)) &&
             (*(char *)(param_1 + 0x28) == *(char *)(iVar4 + -0x14))) {
            *(undefined1 *)(iVar4 + -0x34) = param_2;
            uVar6 = *(undefined4 *)(iVar4 + -4);
            *(undefined4 *)(iVar4 + -0x24) = 0;
            func_0x0c4c8980(0x201113dc,0,0x20);
            FUN_0c12a8bc(0x201113dc,0x20,0x2cb24eb8,0x2cba2d94,uVar6);
            FUN_0c475c50(0x201113dc,puVar5,0x48);
            FUN_0c130d20(4,0x2cba3234,0x2cba48a8,0x2cd22cdc,*(undefined1 *)(iVar4 + -0x34),
                         *(undefined4 *)(iVar4 + -0x38),*puVar5,*(undefined1 *)(iVar4 + -0x14),
                         *(undefined4 *)(iVar4 + -0x28));
            if ((*(char *)(iVar4 + -0x34) == '\0') &&
               ((*(char *)(iVar4 + -0x14) == '\x01' && (iVar3 = FUN_0c477854(puVar5), iVar3 != 0))))
            {
              FUN_0c478258();
            }
            FUN_0c477b5c(0);
            return 0;
          }
          iVar2 = *(int *)(iVar1 + 4);
          iVar4 = iVar1;
        } while (iVar3 + 0x30 != iVar1);
      }
    }
    FUN_0c130d20(3,0x2cba3214,0x2cba2854,0x2cd22d94);
    uVar6 = 0xffffffed;
  }
  return uVar6;
}


