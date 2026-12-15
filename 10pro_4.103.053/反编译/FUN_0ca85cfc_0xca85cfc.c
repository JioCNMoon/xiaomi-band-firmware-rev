// FUN_0ca85cfc @ 0xca85cfc  (thumb)

int FUN_0ca85cfc(char *param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  if ((*param_1 == '\0') || (*param_2 != *param_1)) {
    return -0x4f80;
  }
  iVar1 = FUN_0ca71e74(param_1 + 0x88,param_2 + 0x88);
  if (iVar1 != 0) {
    return -0x4f80;
  }
  iVar1 = FUN_0ca71e74(param_1 + 0x94,param_2 + 0x94);
  if (iVar1 != 0) {
    return -0x4f80;
  }
  iStack_48 = FUN_0ca71e74(param_1 + 0xa0,param_2 + 0xa0);
  if (iStack_48 != 0) {
    return -0x4f80;
  }
  FUN_0ca71764(auStack_cc);
  FUN_0ca71764(auStack_c0);
  FUN_0ca71764(auStack_b4);
  auStack_a8[0] = 0;
  FUN_0ca71764(auStack_a4);
  FUN_0ca71764(auStack_98);
  FUN_0ca71764(auStack_8c);
  FUN_0ca71764(auStack_80);
  FUN_0ca71764(auStack_74);
  FUN_0ca71764(auStack_68);
  FUN_0ca71764(auStack_5c);
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_44 = iStack_48;
  iStack_40 = iStack_48;
  iStack_3c = iStack_48;
  iStack_30 = iStack_48;
  FUN_0ca7f824(auStack_a8,*param_2);
  if (param_3 != 0) {
    iVar1 = FUN_0ca7df78(auStack_a8,param_2 + 0x7c);
    if (iVar1 != 0) goto LAB_0ca7e63c;
    iVar1 = FUN_0ca7dcb0(auStack_a8,param_2 + 0x28);
    if (((iVar1 != 0) ||
        (iVar1 = FUN_0ca7cc08(auStack_a8,auStack_cc,param_2 + 0x7c,param_2 + 0x28,param_3,param_4),
        iVar1 != 0)) ||
       ((iVar1 = FUN_0ca71e74(auStack_cc,param_2 + 0x88), iVar1 == 0 &&
        ((iVar1 = FUN_0ca71e74(auStack_c0,param_2 + 0x94), iVar1 == 0 &&
         (iVar1 = FUN_0ca71e74(auStack_b4,param_2 + 0xa0), iVar1 == 0)))))) goto LAB_0ca7e63c;
  }
  iVar1 = -0x4f80;
LAB_0ca7e63c:
  FUN_0ca7177c(auStack_cc);
  FUN_0ca7177c(auStack_c0);
  FUN_0ca7177c(auStack_b4);
  FUN_0ca7d510(auStack_a8);
  return iVar1;
}


