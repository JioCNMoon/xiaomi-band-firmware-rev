// FUN_0c4cc844 @ 0xc4cc844  (thumb)

undefined4 FUN_0c4cc844(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  cVar5 = *param_2;
  uVar7 = (uint)*(ushort *)(param_2 + 8);
  FUN_0c4cb390(*(undefined2 *)(param_1 + 0xe),aiStack_1c);
  uVar1 = FUN_0c4ca1c8(0x2c7b1f6c);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b2278,cVar5,uVar7,aiStack_1c[0]);
  }
  uVar8 = *(ushort *)(param_1 + 0x10);
  if ((uVar8 & 0xe) == 0) {
    if ((aiStack_1c[0] < 5) && (cVar5 != '\a')) {
      FUN_0c4cea14();
      uVar8 = *(ushort *)(param_1 + 0x10);
    }
    else {
      FUN_0c4ce968(*(undefined2 *)(param_1 + 0xe));
      uVar8 = *(ushort *)(param_1 + 0x10);
    }
  }
  if ((uVar8 & 0xf0) == 0x10) {
    uVar2 = miwear_sar_tx_rcvr_handler
                      (param_1,*param_2,param_2[1],*(undefined4 *)(param_2 + 4),
                       *(undefined2 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                       *(undefined4 *)(param_2 + 0x10));
    return uVar2;
  }
  if ((uVar8 & 0xf0) == 0) {
    cVar5 = param_2[1];
    if (cVar5 != '\x02') {
LAB_0c4cc894:
      uVar1 = (uint)(byte)(*param_2 - 1);
      if (uVar1 < 7) {
        uVar7 = 0x2c7b2324;
        uVar6 = uVar1;
      }
      else {
        uVar6 = 0;
      }
      if (uVar1 < 7) {
        uVar6 = *(uint *)(uVar7 + uVar6 * 4);
      }
      uVar2 = FUN_0c4cbd68(*(undefined2 *)(param_1 + 0xe),*param_2,cVar5,
                           *(undefined4 *)(param_2 + 4),*(undefined2 *)(param_2 + 8),uVar6,
                           (uVar8 & 0xf) == 2,*(undefined4 *)(param_2 + 0xc),
                           *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                           *(undefined4 *)(param_2 + 0x18));
      return uVar2;
    }
    iVar3 = FUN_0c0e0aaa(1,*(undefined2 *)(param_2 + 8));
    if (iVar3 == 0) {
      iVar3 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b22c0);
      }
    }
    else {
      iVar4 = FUN_0c4ca164(param_1,1,*(undefined2 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),iVar3
                          );
      if (iVar4 == 0) {
        func_0x0c4349f0(*(undefined4 *)(param_2 + 4),iVar3,*(undefined2 *)(param_2 + 8));
        FUN_0c0e0aa0(iVar3);
        uVar8 = *(ushort *)(param_1 + 0x10);
        cVar5 = param_2[1];
        goto LAB_0c4cc894;
      }
      iVar4 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b22e8);
      }
      FUN_0c0e0aa0(iVar3);
    }
    if (*(code **)(param_2 + 0x14) != (code *)0x0) {
      (**(code **)(param_2 + 0x14))
                (*(undefined2 *)(param_1 + 0xe),0xffffffff,*(undefined4 *)(param_2 + 0x18));
    }
    if (*(code **)(param_2 + 0xc) == (code *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      (**(code **)(param_2 + 0xc))
                (*(undefined2 *)(param_1 + 0xe),0xffffffff,*(undefined4 *)(param_2 + 0x10));
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


