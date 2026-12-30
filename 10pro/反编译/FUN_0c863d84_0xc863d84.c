// FUN_0c863d84 @ 0xc863d84  (thumb)

undefined4 FUN_0c863d84(byte *param_1,char *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_r5;
  undefined4 uVar5;
  bool bVar6;
  undefined4 in_stack_0000000c;
  undefined2 uStack00000010;
  undefined2 uStack00000012;
  
  if (*param_2 == '\0') goto LAB_0c863d8c;
  uVar2 = func_0x0c4c85b0(param_2);
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 4);
  }
  else {
    uVar3 = (uint)(*param_1 >> 1);
  }
  if ((uVar2 == uVar3) && (iVar4 = FUN_0c15da8c(param_1,0,0xffffffff,param_2), iVar4 == 0)) {
    *param_3 = *(undefined4 *)(param_1 + 0xc);
    *unaff_r5 = *(undefined4 *)(param_1 + 0x10);
LAB_0c863e08:
    uVar1 = 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 5) {
      iVar4 = *(int *)(param_1 + 0x20);
      if (iVar4 != 0) {
        uStack00000010 = *(undefined2 *)(iVar4 + 0x44);
        uStack00000012 = (undefined2)*(undefined4 *)(iVar4 + 0x48);
LAB_0c863dcc:
        uVar1 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 0x18),uStack00000010);
        *param_3 = uVar1;
        uVar1 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 0x18),uStack00000012);
        *unaff_r5 = uVar1;
        uVar5 = *param_3;
        FUN_0c15d974(param_1,param_2);
        iVar4 = *(int *)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0xc) = uVar5;
        *(undefined4 *)(param_1 + 0x10) = uVar1;
        bVar6 = iVar4 == 5;
        if (bVar6) {
          iVar4 = 4;
        }
        if (!bVar6) {
          *(uint *)(param_1 + 0x14) = (uint)in_stack_0000000c._1_1_;
        }
        if (bVar6) {
          *(int *)(param_1 + 0x14) = iVar4;
        }
        goto LAB_0c863e08;
      }
    }
    else {
      iVar4 = func_0x0c4c7b90(param_2,&stack0x0000000c);
      if (iVar4 == 1) goto LAB_0c863dcc;
    }
LAB_0c863d8c:
    uVar1 = 0;
  }
  return uVar1;
}


