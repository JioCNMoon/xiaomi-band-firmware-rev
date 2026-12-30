// FUN_0c65f4e0 @ 0xc65f4e0  (thumb)

undefined4 FUN_0c65f4e0(undefined1 *param_1,int param_2,int param_3,ushort *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  char cStack_39;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = param_2 + 1U & 0xffff;
  *(undefined1 *)(param_3 + param_2) = *param_1;
  cStack_39 = *(char *)(param_3 + uVar4 + -1);
  if (cStack_39 == '\0') {
    puStack_38 = &UNK_0c71c331;
    puStack_34 = &UNK_0c71c34d;
    puStack_30 = &UNK_0c71c369;
    puStack_2c = &UNK_0c71c3ad;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar2 = FUN_0c65adf4(&puStack_38);
    if (iVar2 != 0) {
      uVar1 = 3;
      uVar3 = *param_4;
      goto LAB_0c65f538;
    }
  }
  if (uVar4 < 5) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_2 - 5U & 0xffff;
  }
  uVar1 = FUN_0c65b254(&cStack_39,uVar4,param_3,param_4,param_5);
  if (cStack_39 == '\t') {
    FUN_0c65ae40();
  }
  *(char *)(param_5 + (uint)*param_4) = cStack_39;
  uVar3 = *param_4 + 1;
  *param_4 = uVar3;
LAB_0c65f538:
  *param_1 = *(undefined1 *)(param_5 + (uint)uVar3 + -1);
  *param_4 = *param_4 - 1;
  return uVar1;
}


