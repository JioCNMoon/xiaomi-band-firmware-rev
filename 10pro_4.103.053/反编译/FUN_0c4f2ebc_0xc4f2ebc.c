// FUN_0c4f2ebc @ 0xc4f2ebc  (thumb)

uint FUN_0c4f2ebc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStack_44 [4];
  undefined4 auStack_40 [3];
  undefined1 auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  byte bStack_24;
  
  FUN_0c51e0c4(auStack_34,*(undefined4 *)(*param_1 + 0xec),param_2);
  uVar5 = (uint)bStack_24;
  if (uVar5 != 0) {
    iVar2 = *param_1 + 0xbc;
    if (*(char *)(*param_1 + 0xbc) == '\0') {
      FUN_0c51c170(iVar2);
    }
    uVar5 = FUN_0c51cc2c(auStack_34,iVar2);
    iVar2 = iStack_30;
    if ((bStack_24 != 0) &&
       (bVar6 = iStack_30 != 0, iVar1 = iStack_30, iStack_30 = iStack_2c, bVar6)) {
      while (iVar3 = iStack_2c, iVar2 != iVar3) {
        while( true ) {
          iStack_30 = iVar1;
          iVar4 = iVar3 + -0x30;
          iVar1 = iStack_30;
          iStack_2c = iVar4;
          if (*(int *)(iVar3 + -0x10) == -1) break;
          auStack_40[0] = uRam2cdb9584;
          auStack_40[1] = uRam2cdb9588;
          auStack_40[2] = uRam2cdb958c;
          (*(code *)auStack_40[*(int *)(iVar3 + -0x10)])(auStack_44,iVar3 + -0x20);
          iVar3 = iVar4;
          iVar1 = iStack_30;
          if (iVar2 == iVar4) goto LAB_0c4f2f42;
        }
      }
LAB_0c4f2f42:
      iStack_2c = iVar2;
      FUN_0c9c1eac(iStack_30,iStack_28 - iStack_30);
    }
  }
  return uVar5;
}


