// sport_record_widget_init @ 0xc59f65c  (FUN_0c3a2658)

void sport_record_widget_init(undefined4 param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint uStack_48;
  int iStack_44;
  char acStack_40 [8];
  undefined1 auStack_38 [36];
  
  func_0x0c131664(&uStack_48);
  func_0x0c4c8980(auStack_38,0,0x20);
  func_0x0c130d20(6,0x2cbe1cf8,0x2cbe519c,0x2cd3d9b8,uStack_48,*(undefined4 *)(param_2 + 0x15));
  uVar3 = *(uint *)(param_2 + 0x15);
  uVar6 = uStack_48 - uVar3;
  uVar4 = iStack_44 - (uint)(uStack_48 < uVar3);
  if ((int)uVar4 < (int)(uint)(uVar6 < 0x3c)) {
    uVar2 = func_0x0c125c38(0x2cbd9580);
    func_0x0c12a8bc(auStack_38,0x1f,uVar2);
  }
  else if ((int)uVar4 < (int)(uint)(uVar6 < 0xe10)) {
    uVar3 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar4 * 0x10 & 0xfffffff) + (uVar4 >> 0x18) +
            ((int)uVar4 >> 0x1f & 0xdU)) % 0xf + ((int)uVar4 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar6 - uVar3) * 0xeeeeeeef;
    uVar7 = (uint)lVar1;
    iVar5 = ((uVar4 - ((int)uVar3 >> 0x1f)) - (uint)(uVar6 < uVar3)) * -0x11111111 +
            (uVar6 - uVar3) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar5 < 0) {
      bVar10 = 0xfffffffc < uVar7;
      uVar7 = uVar7 + 3;
      iVar5 = iVar5 + (uint)bVar10;
    }
    uVar3 = uVar7 >> 2 | iVar5 << 0x1e;
    uVar2 = func_0x0c125c54(0x2cbe14c0,0x2cbe14a8,uVar3);
    func_0x0c12a8bc(auStack_38,0x1f,uVar2,uVar3);
  }
  else {
    iStack_44 = 0;
    uStack_48 = uVar3;
    iVar5 = func_0x0c134990(&uStack_48);
    func_0x0c3fed68(acStack_40,10);
    if (acStack_40[0] == '\x01') {
      iVar8 = *(int *)(iVar5 + 8);
      if (iVar8 == 0) {
        uVar2 = func_0x0c125c38(0x2cbdb914);
        func_0x0c12a8bc(auStack_38,0x1f,uVar2,0xc,*(undefined4 *)(iVar5 + 4));
        goto LAB_0c59f71a;
      }
      if (iVar8 < 0xc) {
        uVar2 = 0x2cbdb914;
      }
      else {
        if (iVar8 != 0xc) {
          iVar9 = iVar8 + -0xc;
        }
        else {
          iVar9 = 0xc;
        }
        uVar2 = 0x2cbdb930;
        if (iVar8 != 0xc) {
          *(int *)(iVar5 + 8) = iVar9;
        }
      }
    }
    else {
      uVar2 = 0x2cbdb8fc;
    }
    uVar2 = func_0x0c125c38(uVar2);
    func_0x0c12a8bc(auStack_38,0x1f,uVar2,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4));
  }
LAB_0c59f71a:
  func_0x0c4c9490(param_1,auStack_38);
  return;
}


