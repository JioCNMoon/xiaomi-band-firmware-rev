// FUN_0ca8b950 @ 0xca8b950  (thumb)

int FUN_0ca8b950(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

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
  
  uStack_60 = uRam2cd03ca4;
  uStack_5c = uRam2cd03ca8;
  uStack_58 = uRam2cd03cac;
  uStack_54 = uRam2cd03cb0;
  uStack_50 = uRam2cd03cb4;
  uStack_4c = uRam2cd03cb8;
  uStack_48 = uRam2cd03cbc;
  uStack_44 = uRam2cd03cc0;
  uStack_40 = uRam2cd03cc4;
  uStack_3c = uRam2cd03cc8;
  uStack_38 = uRam2cd03ccc;
  uStack_34 = uRam2cd03cd0;
  uStack_30 = uRam2cd03cd4;
  uStack_2c = (undefined2)uRam2cd03cd8;
  if ((((((param_4 == 0) || (param_5 == 0)) || (*(int *)(param_4 + 8) != 0)) ||
       ((*(int *)(param_5 + 8) != 0 || (iVar2 = FUN_0ca71f14(param_1), iVar2 < 1)))) ||
      ((iVar2 = FUN_0ca71f14(param_3,1), iVar2 < 1 ||
       ((iVar2 = FUN_0ca71e74(param_3,param_1), -1 < iVar2 ||
        (iVar2 = FUN_0ca71f14(param_2,1), iVar2 < 1)))))) ||
     (iVar2 = FUN_0ca71e74(param_2,param_1), -1 < iVar2)) {
    return -4;
  }
  FUN_0ca71764(auStack_6c);
  FUN_0ca71764(auStack_78);
  iVar2 = FUN_0ca72794(auStack_78,param_3,param_2);
  if ((iVar2 == 0) && (iVar2 = FUN_0ca725e8(auStack_78,auStack_78,1), iVar2 == 0)) {
    uVar1 = FUN_0ca71abc(auStack_78);
    if (uVar1 != 0) {
      iVar2 = FUN_0ca71dcc(auStack_78,uVar1);
      if (iVar2 != 0) goto LAB_0ca8b9fa;
      uVar3 = (uint)((**(uint **)(param_1 + 8) & 7) == 1);
      puVar5 = (undefined1 *)((int)&uStack_60 + uVar3);
      do {
        puVar4 = puVar5 + 1;
        FUN_0ca71988(auStack_6c,*puVar5);
        iVar2 = FUN_0ca73c48(param_4,auStack_6c,param_1);
        if (iVar2 != 0) goto LAB_0ca8b9fa;
        iVar2 = FUN_0ca71f14(param_4,1);
        if (iVar2 == 0) {
          iVar2 = FUN_0ca72fe8(auStack_6c,auStack_6c,auStack_78,param_1,param_5);
          if (iVar2 != 0) goto LAB_0ca8b9fa;
          uVar6 = 1;
          do {
            iVar2 = FUN_0ca71f14(auStack_6c,1);
            if (iVar2 == 0) break;
            iVar2 = FUN_0ca7243c(auStack_6c,auStack_6c,1);
            if ((iVar2 != 0) || (iVar2 = FUN_0ca73c48(param_4,auStack_6c,param_1), iVar2 != 0))
            goto LAB_0ca8b9fa;
            iVar2 = FUN_0ca71f14(param_4,1);
            if ((iVar2 == 1) && (iVar2 = FUN_0ca71e74(param_4,param_1), iVar2 == -1)) {
              iVar2 = FUN_0ca72a5c(param_5,0,param_1,param_4);
              goto LAB_0ca8b9fa;
            }
            iVar2 = FUN_0ca725e8(auStack_6c,auStack_6c,1);
            if ((iVar2 != 0) || (iVar2 = FUN_0ca72794(auStack_6c,auStack_6c), iVar2 != 0))
            goto LAB_0ca8b9fa;
            iVar2 = FUN_0ca72f54(auStack_6c,auStack_6c,param_1);
            uVar6 = uVar6 + 1;
            if (iVar2 != 0) goto LAB_0ca8b9fa;
          } while (uVar6 <= uVar1);
          iVar2 = FUN_0ca71f14(auStack_6c,1);
          if (iVar2 != 0) break;
        }
        puVar5 = puVar4;
      } while (puVar4 != (undefined1 *)((int)&uStack_60 + (0x35 - uVar3 & 0xffff) + uVar3 + 1));
    }
    iVar2 = -4;
  }
LAB_0ca8b9fa:
  FUN_0ca7177c(auStack_6c);
  FUN_0ca7177c(auStack_78);
  return iVar2;
}


