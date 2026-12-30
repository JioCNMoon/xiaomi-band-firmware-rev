// FUN_0c53886c @ 0xc53886c  (thumb)

void FUN_0c53886c(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar2 = puRam20119b54;
  uVar3 = func_0x0c4c8dc0();
  if (*param_2 != 0) {
    func_0x0c4c8de8(*param_2);
    *param_2 = 0;
  }
  iVar4 = FUN_0c99ed70(param_1,0xc3,0x26,0x1e0);
  *param_2 = iVar4;
  func_0x0c4c8628(iVar4,0x150,0x2a);
  func_0x0c4c9188(*param_2,2,0,8);
  if (*(char *)((int)param_2 + 0xe) == '\0') {
LAB_0c5388bc:
    if (*(char *)((int)param_2 + 0xf) == '\0') goto LAB_0c5388c2;
LAB_0c538944:
    FUN_0c99eda0(*param_2,puVar2[1]);
    uVar5 = func_0x0c4c86e0(*param_2,0xffffffff);
    func_0x0c4c8090();
    iVar4 = func_0x0c4c8100(uVar5);
    if (iVar4 < 0x7a) goto LAB_0c5388c2;
    func_0x0c4c8420(uVar5,0x79);
    func_0x0c4c8bf8(uVar5,3);
    if ((char)param_2[4] != '\0') goto LAB_0c53897e;
LAB_0c5388c8:
    if (*(char *)((int)param_2 + 0x11) == '\0') goto LAB_0c5388ce;
LAB_0c5389b8:
    FUN_0c99eda0(*param_2,puVar2[3]);
    uVar5 = func_0x0c4c86e0(*param_2,0xffffffff);
    func_0x0c4c8090();
    iVar4 = func_0x0c4c8100(uVar5);
    if (iVar4 < 0x7a) goto LAB_0c5388ce;
    func_0x0c4c8420(uVar5,0x79);
    func_0x0c4c8bf8(uVar5,3);
    if (*(char *)((int)param_2 + 0x12) != '\0') goto LAB_0c5389f6;
LAB_0c5388d6:
    if (*(char *)((int)param_2 + 0x13) == '\0') goto LAB_0c5388de;
LAB_0c538a34:
    FUN_0c99eda0(*param_2,puVar2[5]);
    uVar5 = func_0x0c4c86e0(*param_2,0xffffffff);
    func_0x0c4c8090();
    iVar4 = func_0x0c4c8100(uVar5);
    if (iVar4 < 0x7a) goto LAB_0c5388de;
    func_0x0c4c8420(uVar5,0x79);
    func_0x0c4c8bf8(uVar5,3);
    cVar1 = (char)param_2[5];
  }
  else {
    FUN_0c99eda0(*param_2,*puVar2);
    uVar5 = func_0x0c4c86e0(*param_2,0xffffffff);
    func_0x0c4c8090();
    iVar4 = func_0x0c4c8100(uVar5);
    if (iVar4 < 0x7a) goto LAB_0c5388bc;
    func_0x0c4c8420(uVar5,0x79);
    func_0x0c4c8bf8(uVar5,3);
    if (*(char *)((int)param_2 + 0xf) != '\0') goto LAB_0c538944;
LAB_0c5388c2:
    if ((char)param_2[4] == '\0') goto LAB_0c5388c8;
LAB_0c53897e:
    FUN_0c99eda0(*param_2,puVar2[2]);
    uVar5 = func_0x0c4c86e0(*param_2,0xffffffff);
    func_0x0c4c8090();
    iVar4 = func_0x0c4c8100(uVar5);
    if (iVar4 < 0x7a) goto LAB_0c5388c8;
    func_0x0c4c8420(uVar5,0x79);
    func_0x0c4c8bf8(uVar5,3);
    if (*(char *)((int)param_2 + 0x11) != '\0') goto LAB_0c5389b8;
LAB_0c5388ce:
    if (*(char *)((int)param_2 + 0x12) == '\0') goto LAB_0c5388d6;
LAB_0c5389f6:
    FUN_0c99eda0(*param_2,puVar2[4]);
    uVar5 = func_0x0c4c86e0(*param_2,0xffffffff);
    func_0x0c4c8090();
    iVar4 = func_0x0c4c8100(uVar5);
    if (iVar4 < 0x7a) goto LAB_0c5388d6;
    func_0x0c4c8420(uVar5,0x79);
    func_0x0c4c8bf8(uVar5,3);
    if (*(char *)((int)param_2 + 0x13) != '\0') goto LAB_0c538a34;
LAB_0c5388de:
    cVar1 = (char)param_2[5];
  }
  if (cVar1 != '\0') {
    FUN_0c99eda0(*param_2,puVar2[6]);
    uVar5 = func_0x0c4c86e0(*param_2,0xffffffff);
    func_0x0c4c8090();
    iVar4 = func_0x0c4c8100(uVar5);
    if (0x79 < iVar4) {
      func_0x0c4c8420(uVar5,0x79);
      func_0x0c4c8bf8(uVar5,3);
      cVar1 = *(char *)((int)param_2 + 0x15);
      goto joined_r0x0c538aac;
    }
  }
  cVar1 = *(char *)((int)param_2 + 0x15);
joined_r0x0c538aac:
  if (cVar1 != '\0') {
    FUN_0c99eda0(*param_2,puVar2[7]);
    uVar5 = func_0x0c4c86e0(*param_2,0xffffffff);
    func_0x0c4c8090();
    iVar4 = func_0x0c4c8100(uVar5);
    if (0x79 < iVar4) {
      func_0x0c4c8420(uVar5,0x79);
      func_0x0c4c8bf8(uVar5,3);
    }
  }
  uVar3 = func_0x0c4c8558(uVar3);
  FUN_0c130d20(6,0x2cbccad0,0x2cbcc0bc,0x2cd2f588,uVar3);
  return;
}


