// FUN_0c244e3e @ 0xc244e3e  (thumb)

int FUN_0c244e3e(int param_1,char *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  *param_2 = param_4;
  if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c23f820(param_1,0x2cb42390);
  }
  FUN_0c25ad20(&uStack_40,param_1,9);
  uVar4 = *(uint *)(param_1 + 0x48c);
  if (uVar4 == 0) {
    uVar4 = 60000;
  }
  wxpay_bind_success(&uStack_40);
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  lVar5 = FUN_0c23b824(param_1,&uStack_30,0);
  iVar1 = (int)((ulonglong)lVar5 >> 0x20);
  if ((lVar5 == 0) || ((int)(uint)((uint)lVar5 < uVar4) <= iVar1)) {
    uVar6 = FUN_0c261590(uStack_30,uStack_2c,uStack_28,uStack_24,*(undefined4 *)(param_1 + 0x728),
                         *(undefined4 *)(param_1 + 0x72c),*(undefined4 *)(param_1 + 0x730),
                         *(undefined4 *)(param_1 + 0x734));
    iVar1 = -(int)((ulonglong)uVar6 >> 0x20) - (uint)(uVar4 < (uint)uVar6);
    if (uVar4 == (uint)uVar6 && iVar1 == 0) goto LAB_0c244ef0;
  }
  if (-1 < iVar1) {
    iVar1 = FUN_0c244cbc(param_1,param_2);
    if (iVar1 == 0) {
      if (*param_2 == '\0') {
        iVar2 = *(int *)(param_1 + 0x48c);
        iVar3 = 60000;
        if (iVar2 != 0) {
          iVar3 = iVar2;
        }
        FUN_0c256d08(param_1,iVar2,iVar3,0,0xd);
      }
      else {
        iVar1 = FUN_0c243c6c(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_0c243d44(param_1);
        }
      }
    }
    return iVar1;
  }
LAB_0c244ef0:
  FUN_0c23f74c(param_1,0x2cb4229c);
  return 0xc;
}


