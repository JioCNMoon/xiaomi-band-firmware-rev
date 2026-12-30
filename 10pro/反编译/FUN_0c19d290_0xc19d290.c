// FUN_0c19d290 @ 0xc19d290  (thumb)

int FUN_0c19d290(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  ushort uVar6;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 *puVar5;
  
  uStack_60 = uRam2cb32bc4;
  uStack_5c = uRam2cb32bc8;
  uStack_58 = uRam2cb32bcc;
  uStack_54 = uRam2cb32bd0;
  uStack_50 = uRam2cb32bd4;
  uStack_4c = uRam2cb32bd8;
  uStack_48 = uRam2cb32bdc;
  uStack_44 = uRam2cb32be0;
  uStack_40 = uRam2cb32be4;
  uStack_3c = uRam2cb32be8;
  uStack_38 = uRam2cb32bec;
  uStack_34 = uRam2cb32bf0;
  uStack_30 = uRam2cb32bf4;
  uStack_2c = (undefined2)uRam2cb32bf8;
  if ((((((param_4 == 0) || (param_5 == 0)) || (*(int *)(param_4 + 8) != 0)) ||
       ((*(int *)(param_5 + 8) != 0 || (iVar2 = FUN_0c184e54(param_1), iVar2 < 1)))) ||
      ((iVar2 = FUN_0c184e54(param_3,1), iVar2 < 1 ||
       ((iVar2 = FUN_0c184db4(param_3,param_1), -1 < iVar2 ||
        (iVar2 = FUN_0c184e54(param_2,1), iVar2 < 1)))))) ||
     (iVar2 = FUN_0c184db4(param_2,param_1), -1 < iVar2)) {
    return -4;
  }
  FUN_0c1846cc(auStack_6c);
  FUN_0c1846cc(auStack_78);
  iVar2 = FUN_0c18571c(auStack_78,param_3,param_2);
  if ((iVar2 == 0) && (iVar2 = FUN_0c185568(auStack_78,auStack_78,1), iVar2 == 0)) {
    uVar1 = FUN_0c184a3c(auStack_78);
    if (uVar1 != 0) {
      iVar2 = FUN_0c184d0c(auStack_78,uVar1);
      if (iVar2 != 0) goto LAB_0c19d33a;
      uVar3 = (uint)((**(uint **)(param_1 + 8) & 7) == 1);
      puVar5 = (undefined1 *)((int)&uStack_60 + uVar3);
      do {
        puVar4 = puVar5 + 1;
        FUN_0c184900(auStack_6c,*puVar5);
        iVar2 = FUN_0c186ce4(param_4,auStack_6c,param_1);
        if (iVar2 != 0) goto LAB_0c19d33a;
        iVar2 = FUN_0c184e54(param_4,1);
        if (iVar2 == 0) {
          iVar2 = FUN_0c186068(auStack_6c,auStack_6c,auStack_78,param_1,param_5);
          if (iVar2 != 0) goto LAB_0c19d33a;
          uVar6 = 1;
          do {
            iVar2 = FUN_0c184e54(auStack_6c,1);
            if (iVar2 == 0) break;
            iVar2 = FUN_0c1853b4(auStack_6c,auStack_6c,1);
            if ((iVar2 != 0) || (iVar2 = FUN_0c186ce4(param_4,auStack_6c,param_1), iVar2 != 0))
            goto LAB_0c19d33a;
            iVar2 = FUN_0c184e54(param_4,1);
            if ((iVar2 == 1) && (iVar2 = FUN_0c184db4(param_4,param_1), iVar2 == -1)) {
              iVar2 = FUN_0c1859f8(param_5,0,param_1,param_4);
              goto LAB_0c19d33a;
            }
            iVar2 = FUN_0c185568(auStack_6c,auStack_6c,1);
            if ((iVar2 != 0) || (iVar2 = FUN_0c18571c(auStack_6c,auStack_6c), iVar2 != 0))
            goto LAB_0c19d33a;
            iVar2 = FUN_0c185fd4(auStack_6c,auStack_6c,param_1);
            uVar6 = uVar6 + 1;
            if (iVar2 != 0) goto LAB_0c19d33a;
          } while (uVar6 <= uVar1);
          iVar2 = FUN_0c184e54(auStack_6c,1);
          if (iVar2 != 0) break;
        }
        puVar5 = puVar4;
      } while (puVar4 != (undefined1 *)((int)&uStack_60 + (0x35 - uVar3 & 0xffff) + uVar3 + 1));
    }
    iVar2 = -4;
  }
LAB_0c19d33a:
  FUN_0c1846e4(auStack_6c);
  FUN_0c1846e4(auStack_78);
  return iVar2;
}


