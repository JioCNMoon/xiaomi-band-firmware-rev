// FUN_0c851d2e @ 0xc851d2e  (thumb)

void FUN_0c851d2e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  char in_stack_00000030;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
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
  undefined4 uStack_2c;
  
  uStack_78 = in_stack_00000010;
  uStack_74 = in_stack_00000014;
  uStack_70 = in_stack_00000018;
  uStack_6c = in_stack_0000001c;
  uStack_68 = in_stack_00000020;
  uStack_64 = in_stack_00000024;
  uStack_60 = in_stack_00000028;
  uStack_5c = in_stack_0000002c;
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  uStack_88 = param_1;
  uStack_84 = param_2;
  uStack_80 = param_3;
  uStack_7c = param_4;
  if (in_stack_00000030 != '\0') {
    iVar2 = (int)puRam201165b4;
    if (puRam201165b4 != (undefined4 *)0x0) {
      do {
        iVar3 = func_0x0c597140(&uStack_88,iVar2);
        if (iVar3 == 0) {
          FUN_0ca4ef40(6,0,0x2ccbcd44,0x2ccbcb64,0x2cdf02b0);
          return;
        }
        iVar2 = *(int *)(iVar2 + 0x30);
      } while (iVar2 != 0);
    }
    FUN_0c85161c(&uStack_88,&uStack_88);
  }
  uStack_58 = uStack_88;
  uStack_54 = uStack_84;
  uStack_50 = uStack_80;
  uStack_4c = uStack_7c;
  uStack_48 = uStack_78;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  uStack_38 = uStack_68;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  puVar1 = (undefined4 *)func_0x0c596910(0x34);
  *puVar1 = uStack_58;
  puVar1[1] = uStack_54;
  puVar1[2] = uStack_50;
  puVar1[3] = uStack_4c;
  puVar1[4] = uStack_48;
  puVar1[5] = uStack_44;
  puVar1[6] = uStack_40;
  puVar1[7] = uStack_3c;
  puVar1[8] = uStack_38;
  puVar1[9] = uStack_34;
  puVar1[10] = uStack_30;
  puVar1[0xb] = uStack_2c;
  iVar3 = 0x201165b8;
  puVar1[0xc] = puRam201165b4;
  uStack_58 = uStack_88;
  uStack_54 = uStack_84;
  uStack_50 = uStack_80;
  uStack_4c = uStack_7c;
  uStack_48 = uStack_78;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  uStack_38 = uStack_68;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  iVar2 = iRam201165e8;
  puRam201165b4 = puVar1;
  if (iRam201165e8 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbcd64,0x2ccbcb64,0x2cdf02bc);
  }
  else {
    do {
      iVar2 = func_0x0c597140(iVar2,&uStack_58);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(*(int *)(iVar3 + 0x30) + 0x30);
        FUN_0ca57f88();
        goto LAB_0c851e2c;
      }
      iVar3 = *(int *)(iVar3 + 0x30);
      iVar2 = *(int *)(iVar3 + 0x30);
    } while (iVar2 != 0);
    FUN_0ca4ef40(6,0,0x2ccbcd8c,0x2ccbcb64,0x2cdf02bc);
  }
LAB_0c851e2c:
  FUN_0c851978();
  return;
}


