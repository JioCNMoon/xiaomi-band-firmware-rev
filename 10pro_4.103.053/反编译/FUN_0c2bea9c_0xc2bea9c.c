// FUN_0c2bea9c @ 0xc2bea9c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2bea9c(int param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  
  cVar6 = *(char *)(param_1 + 0xca0);
  if (cVar6 == '\x01') {
    uStack_34 = 0;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbed7dc);
    }
    iVar8 = param_1 + 0xc4c;
    *(undefined1 *)(param_1 + 0xca0) = 2;
    FUN_0c29e2c0(iVar8,0x10000);
    *(undefined4 *)(param_1 + 0xc48) = 0;
    FUN_0c2b662c(param_1,1);
    iVar4 = (**(code **)(param_1 + 0x654))(&uStack_34,*(undefined4 *)(param_1 + 0x650));
    FUN_0c2b662c(param_1,0);
    if (iVar4 != 0) {
      iVar4 = 0x2a;
      FUN_0c29cd8c(param_1,0x2cbed818);
      *param_3 = 0;
LAB_0c2bebde:
      FUN_0c29e2d8(iVar8);
      FUN_0c2bcfd8(uStack_34);
      return iVar4;
    }
    iVar4 = FUN_0c2a8df8(uStack_34,iVar8,param_1);
    if (iVar4 != 0) goto LAB_0c2bebde;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbed848);
    }
    FUN_0c2bcfd8(uStack_34);
    cVar6 = *(char *)(param_1 + 0xca0);
  }
  if ((*(char *)(param_1 + 0x126) < '\0') && (cVar6 == '\0')) {
    param_2 = param_2 - 0xc;
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 10;
LAB_0c2beabe:
    pcVar7 = *(code **)(param_1 + 0xc08);
    iVar4 = *(int *)(param_1 + 0xc0c);
  }
  else {
    if (cVar6 != '\x02') goto LAB_0c2beabe;
    pcVar7 = (code *)0xc2be9e9;
    iVar4 = param_1;
  }
  FUN_0c2b662c(param_1,1);
  uVar2 = (*pcVar7)(*(undefined4 *)(param_1 + 0x118),1,param_2,iVar4);
  FUN_0c2b662c(param_1,0);
  if (uVar2 == 0x10000000) {
    FUN_0c29cd8c(param_1,0x2cbed868);
    *param_3 = 0;
    return 0x2a;
  }
  if (uVar2 == 0x10000001) {
    if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x1c4) + 0x4c) << 0x1b) {
      *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 0x20;
      if (*(char *)(param_1 + 0x126) < '\0') {
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -10;
      }
      *param_3 = 0;
      return 0;
    }
    FUN_0c29cd8c(param_1,0x2cbed888);
    return 0x1a;
  }
  if (param_2 < uVar2) {
    *param_3 = 0;
    FUN_0c29cd8c(param_1,0x2cbed8bc);
    return 0x1a;
  }
  if ((*(ushort *)(param_1 + 0x126) & 0x280) != 0x80) goto LAB_0c2beb04;
  if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x19) < 0) {
    uVar9 = 0x2cd03408;
  }
  else if ((*(byte *)(param_1 + 0x65b) & 8) == 0) {
    uVar9 = 0x2ccf4404;
  }
  else {
    uVar9 = 0x2cd03408;
  }
  if (*(char *)(param_1 + 0xca0) == '\x02') {
    uVar3 = 0;
    bVar1 = false;
LAB_0c2bec9c:
    iVar4 = FUN_0c29e4f4(param_1 + 0xc4c);
    if (iVar4 == *(int *)(param_1 + 0xc48)) {
      FUN_0c29e2d8(param_1 + 0xc4c);
      *(undefined4 *)(param_1 + 0x650) = 0;
      *(undefined4 *)(param_1 + 0x654) = 0;
      *(undefined1 *)(param_1 + 0xca0) = 3;
      *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4;
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbed8e8);
      }
    }
    else if (((uVar3 == uVar2) && (*(char *)(param_1 + 0xca0) != '\x01')) &&
            (*(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4,
            (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
LAB_0c2bed48:
      FUN_0c29ce60(param_1,0x2cbed918);
    }
    if (!bVar1) goto LAB_0c2beb04;
  }
  else {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar3 = FUN_0c2b0b2c(&uStack_34,0xb,0x2cbed8e0,uVar2,uVar9);
    iVar4 = *(int *)(param_1 + 0x118) - uVar3;
    *(int *)(param_1 + 0x118) = iVar4;
    uVar2 = uVar2 + uVar3;
    func_0x0c595e30(iVar4,&uStack_34,uVar3);
    if (((uVar3 == uVar2) && (*(int *)(param_1 + 0x654) != 0)) &&
       (*(char *)(param_1 + 0xca0) == '\0')) {
      *(undefined1 *)(param_1 + 0xca0) = 1;
      goto LAB_0c2beb04;
    }
    iVar4 = *(int *)(param_1 + 0x118);
    uVar5 = func_0x0c5975d8(uVar9);
    func_0x0c595e30(iVar4 + uVar2,uVar9,uVar5);
    if (*(char *)(param_1 + 0xca0) == '\x02') {
      bVar1 = true;
      goto LAB_0c2bec9c;
    }
    if (((uVar3 == uVar2) && (*(char *)(param_1 + 0xca0) != '\x01')) &&
       (*(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4,
       (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      bVar1 = true;
      goto LAB_0c2bed48;
    }
  }
  iVar4 = func_0x0c5975d8(uVar9);
  uVar2 = uVar2 + iVar4;
LAB_0c2beb04:
  *param_3 = uVar2;
  return 0;
}


