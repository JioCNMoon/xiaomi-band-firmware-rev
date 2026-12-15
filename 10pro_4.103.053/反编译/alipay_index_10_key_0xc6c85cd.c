// alipay_index_10_key @ 0xc6c85cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_index_10_key(undefined2 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_34 [16];
  
  iVar7 = *_LAB_0c6c85f0;
  if (iVar7 == 0) {
    return;
  }
  if ((param_1 != (undefined2 *)0x0) && (param_2 != 0)) {
    func_0x0c597580(auStack_34,0x81);
    uVar6 = _DAT_0c6c7398;
    iVar5 = _DAT_0c6c7394;
    iVar8 = 0;
    do {
      iVar4 = (**(code **)(*(int *)(iVar5 + 0x1c) + 4))(*param_1);
      if (iVar4 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6c738c,_DAT_0c6c7384,uVar6,*param_1);
        goto LAB_0c6c7300;
      }
      iVar3 = func_0x0c5971d0(auStack_34);
      if (iVar3 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6c7390,_DAT_0c6c7384,uVar6);
        goto LAB_0c6c7300;
      }
      *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) & 0xfe | *(byte *)(iVar4 + 0x4c) & 1;
      bVar1 = *(byte *)(iVar3 + 0x80);
      bVar2 = (byte)(((*(byte *)(iVar4 + 0x4c) & 3) >> 1) << 2);
      *(byte *)(iVar3 + 0x80) = bVar1 & 0xfb | bVar2;
      *(byte *)(iVar3 + 0x80) = bVar1 & 0xf9 | bVar2 | *(byte *)(iVar4 + 0x16) & 2;
      func_0x0ca4ecfc(iVar3,*(undefined4 *)(iVar4 + 0xc),0x80);
      if ((int)((uint)*(byte *)(iVar3 + 0x80) << 0x1f) < 0) {
        uVar9 = _DAT_0c6c737c;
      }
      else {
        uVar9 = _DAT_0c6c7380;
      }
      iVar8 = iVar8 + 1;
      func_0x0ca4ef40(6,0,_DAT_0c6c7388,_DAT_0c6c7384,uVar6,iVar3,uVar9);
      param_1 = param_1 + 1;
    } while (param_2 != iVar8);
    iVar5 = func_0x0c6c70e0(auStack_34);
    if (iVar5 == 0) {
LAB_0c6c7300:
      func_0x0c596ba8(auStack_34,0);
      return;
    }
    *(undefined1 *)(iVar7 + 0x99) = 1;
    func_0x0c596ba8(iVar7 + 0x80,0);
    while (iVar5 = func_0x0c597308(auStack_34), iVar5 != 0) {
      uVar6 = func_0x0c597308(auStack_34);
      func_0x0c5960c8(auStack_34,iVar7 + 0x80,uVar6,0);
    }
    func_0x0c596ba8(auStack_34,0);
    func_0x0c6c6bd0(iVar7 + 0x70);
  }
  return;
}


