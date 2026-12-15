// translateY @ 0xc619bf9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void translateY(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uStack_3d;
  uint uStack_3c;
  ushort uStack_38;
  undefined2 uStack_36;
  ushort uStack_34;
  ushort uStack_32;
  ushort uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  uint uStack_2c;
  ushort uStack_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = func_0x0c86fa5c();
  if (iVar3 != 0) {
    func_0x0c86fb38(_DAT_0c619d54);
    if (*(int *)(param_1 + 0x400) == 0) {
      uVar6 = func_0x0c8f7330(0x24,_DAT_0c619d5c,param_1);
      *(undefined4 *)(param_1 + 0x400) = uVar6;
    }
    return;
  }
  if ((*(char *)(param_1 + 0x428) == '\0') || (iVar3 = *(int *)(param_1 + 0x410), iVar3 == 0))
  goto LAB_0c619cde;
  cVar1 = *(char *)(param_1 + 0x414);
  if (cVar1 == '\0') {
    func_0x0ca4ef40(3,0,_DAT_0c619d58,_DAT_0c619d4c,_DAT_0c619d48);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x3e4);
    if (iVar4 == 0) {
      iVar4 = func_0x0c85f5d8();
      *(int *)(param_1 + 0x3e4) = iVar4;
      if (iVar4 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c619d60,_DAT_0c619d4c,_DAT_0c619d48);
        goto LAB_0c619cb6;
      }
    }
    uStack_34 = 0;
    uStack_32 = 0;
    uStack_30 = 0;
    func_0x0c34b094(iVar4,&uStack_34,&uStack_3d);
    uVar2 = uStack_30;
    uStack_26 = 1;
    iVar4 = CONCAT22(uStack_30,uStack_32);
    uStack_30 = 0;
    uStack_2d = 0;
    uStack_3c = iVar4 << 0x18 | (uint)(uStack_32 >> 8) << 0x10 | (uVar2 & 0xff) << 8 |
                (uint)(uVar2 >> 8);
    uStack_2e = 8;
    uStack_24 = 0xa0;
    uStack_20 = 0x5dc;
    uStack_28 = uStack_34 << 8 | uStack_34 >> 8;
    _uStack_38 = CONCAT22(uStack_36,uStack_28);
    uStack_1c = 0;
    uStack_34 = 0;
    uStack_32 = 0;
    uStack_25 = 0xf6;
    uStack_2c = uStack_3c;
    if (*(int *)(param_1 + 0x3f8) != 0) {
      func_0x0c35037c(*(undefined4 *)(param_1 + 0x3e4),*(int *)(param_1 + 0x3f8));
      *(undefined4 *)(param_1 + 0x3f8) = 0;
    }
    uVar5 = func_0x0c3502b8(*(undefined4 *)(param_1 + 0x3e4),&uStack_34,iVar3,cVar1,0,0,
                            _DAT_0c619d44);
    uVar6 = _DAT_0c619d48;
    *(undefined4 *)(param_1 + 0x3f8) = uVar5;
    func_0x0ca4ef40(6,0,_DAT_0c619d50,_DAT_0c619d4c,uVar6,cVar1);
  }
LAB_0c619cb6:
  if (*(int *)(param_1 + 0x410) != 0) {
    func_0x0ca57f88();
  }
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x41c) = 0;
  *(undefined4 *)(param_1 + 0x420) = 0;
  *(undefined4 *)(param_1 + 0x424) = 0;
  *(undefined1 *)(param_1 + 0x428) = 0;
LAB_0c619cde:
                    /* WARNING: Could not recover jumptable at 0x0c619cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x54))();
  return;
}


