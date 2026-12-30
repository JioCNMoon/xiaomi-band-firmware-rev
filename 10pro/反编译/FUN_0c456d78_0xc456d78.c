// FUN_0c456d78 @ 0xc456d78  (thumb)

void FUN_0c456d78(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iStack_80;
  undefined *puStack_7c;
  undefined *puStack_6c;
  undefined2 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  puVar6 = *(undefined4 **)(param_2 + 0x18);
  uVar5 = *puVar6;
  uVar9 = puVar6[1];
  uVar8 = puVar6[2];
  uVar7 = puVar6[3];
  FUN_0c4569f8(param_2,param_3);
  **(undefined4 **)(param_3 + 0x18) = uVar5;
  *(undefined4 *)(*(int *)(param_3 + 0x18) + 4) = uVar9;
  *(undefined4 *)(*(int *)(param_3 + 0x18) + 8) = uVar8;
  *(undefined4 *)(*(int *)(param_3 + 0x18) + 0xc) = uVar7;
  iVar2 = func_0x0c4c8468(param_2,0x2cce61ec);
  if (iVar2 == 0) {
    *(int *)(*(int *)(param_2 + 0x18) + 8) = param_4;
    *(int *)(*(int *)(param_2 + 0x18) + 0xc) = param_4;
    goto LAB_0c456dc8;
  }
  uVar5 = func_0x0c4c8ee8(param_2);
  uVar7 = func_0x0c4c9268(param_2);
  func_0x0c4c7fa0(param_3,uVar5);
  func_0x0c4c81b8(param_3,uVar7);
  *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x11) = 0;
  iVar2 = func_0x0c4c86e0(param_2,1);
  if ((iVar2 != 0) && (iVar3 = func_0x0c4c8468(iVar2,0x2cce6880), iVar3 == 0)) {
    func_0x0c4c8960(iVar2,1);
  }
  if (*(int *)(param_2 + 0x44) == 0) {
    iVar2 = 0x100;
  }
  else if ((*(int *)(param_2 + 0x18) == 0) || (*(int *)(*(int *)(param_2 + 0x18) + 0x18) < 0x100)) {
    sVar1 = (short)((param_4 << 8) / *(int *)(param_2 + 0x44));
LAB_0c456e44:
    iVar2 = (int)sVar1;
    if (iVar2 < 0) {
LAB_0c456ed8:
      iVar2 = 0;
    }
    else if (299 < iVar2) {
      iVar2 = 300;
    }
  }
  else {
    iVar2 = FUN_0c456738(param_2);
    iVar2 = *(int *)(param_2 + 0x44) + iVar2 * -2;
    if (iVar2 < 1) goto LAB_0c456ed8;
    if (iVar2 == 0x70) {
      iVar2 = 0x109;
    }
    else {
      if (iVar2 != 0x90) {
        sVar1 = (short)(0x8000 / iVar2);
        goto LAB_0c456e44;
      }
      iVar2 = 0xce;
    }
  }
  puVar4 = (undefined2 *)func_0x0c4c8840(0xc);
  if (puVar4 == (undefined2 *)0x0) {
    FUN_0c130d20(4,0x2cb99c54,0x2cb999d0,0x2cd20270);
    func_0x0c4c81b8(param_2,iVar2);
    func_0x0c4c7d88(param_2,0xb2,0);
  }
  else {
    *(undefined4 *)(puVar4 + 2) = uVar7;
    *(int *)(puVar4 + 4) = iVar2;
    *puVar4 = 0xb2ff;
    func_0x0c4c8930(&iStack_80);
    uStack_60 = 0x1c05a131;
    uStack_50 = 200;
    puStack_7c = &UNK_0c5169a1;
    uStack_58 = 0x80000000;
    uStack_54 = 100;
    uStack_5c = 0;
    puStack_6c = &UNK_0c51698d;
    iStack_80 = param_2;
    puStack_64 = puVar4;
    func_0x0c4c7ce0(&iStack_80);
  }
LAB_0c456dc8:
  func_0x0c4c8d00(param_2,param_1);
  iVar2 = iRam201102c4;
  *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x13) = 1;
  if (iVar2 == 0) {
    iRam201102c4 = func_0x0c4c8c98(&UNK_0c51690d);
    func_0x0c4c8ba8(param_2,iRam201102c4);
    return;
  }
  func_0x0c4c8ba8(param_2);
  return;
}


