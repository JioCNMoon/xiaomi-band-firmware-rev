// FUN_0c99da08 @ 0xc99da08  (thumb)

void FUN_0c99da08(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int aiStack_2c [3];
  
  iStack_38 = (int)(*(int *)(param_1 + 0xf4) * (100 - (uint)*(byte *)(param_1 + 0xf0))) / 100;
  *(int *)(param_1 + 0xf4) = iStack_38;
  uStack_3c = 0;
  iVar2 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  uVar6 = 0;
  if (((0 < iVar2) && (uVar6 = *(ushort *)(param_1 + 0xc0), uVar6 != 0)) &&
     (uVar6 = 0, *(int *)(param_1 + 0x94) == 0)) {
    iVar2 = *(int *)(param_1 + 0xbc);
    bVar5 = *(byte *)(iVar2 + 0x14) & 1;
    uVar6 = 0;
    if ((*(byte *)(iVar2 + 0x14) & 1) == 0) {
      uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar2 + 0xc));
      iVar4 = func_0x0ca00e08(uVar3,bVar5,0x10);
      aiStack_2c[0] = iVar4;
      aiStack_2c[0] = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar5,9);
      uVar6 = *(ushort *)(iVar2 + 0x10);
      iVar4 = iVar4 + aiStack_2c[0];
      if (2 < uVar6) {
        aiStack_2c[0] = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar5,2);
        iVar2 = aiStack_2c[0] * (uint)uVar6;
        iVar4 = iVar4 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
      }
      uVar6 = (ushort)((int)(uint)*(ushort *)(param_1 + 0xce) <= iVar4);
    }
  }
  iVar2 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (0 < iVar2) {
    uVar7 = (uint)*(ushort *)(param_1 + 0xc0);
    if (uVar7 == 0) goto LAB_0c99da66;
    if (*(int *)(param_1 + 0x98) == iVar2 + -1) {
      iVar2 = *(int *)(param_1 + 0xbc) + uVar7 * 0x18 + -0x18;
      bVar5 = *(byte *)(iVar2 + 0x14) & 1;
      if ((*(byte *)(iVar2 + 0x14) & 1) == 0) {
        uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar2 + 0xc));
        iVar4 = func_0x0ca00e08(uVar3,bVar5,0x10);
        aiStack_2c[0] = iVar4;
        aiStack_2c[0] = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar5,9);
        uVar1 = *(ushort *)(iVar2 + 0x10);
        iVar4 = iVar4 + aiStack_2c[0];
        if (2 < uVar1) {
          aiStack_2c[0] = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar5,2);
          iVar2 = aiStack_2c[0] * (uint)uVar1;
          iVar4 = iVar4 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
        }
        uVar7 = (uint)(iVar4 <= (int)(uint)*(ushort *)(param_1 + 0xd0));
        goto LAB_0c99da66;
      }
    }
  }
  uVar7 = 0;
LAB_0c99da66:
  iVar2 = FUN_0c99bfc8(param_1,&uStack_3c,0);
  if (((iVar2 == 0) && (*(int *)(param_1 + 0xf4) != 0)) && ((uVar6 == 0 && (uVar7 == 0)))) {
    iStack_30 = *(int *)(param_1 + 0x100) + *(int *)(param_1 + 0xf4);
    uStack_34 = uVar7;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x115) << 0x1f)) {
      func_0x0ca010e8(param_1,9,0);
      *(byte *)(param_1 + 0x115) = *(byte *)(param_1 + 0x115) | 1;
    }
    FUN_0c99d6b0(param_1,&uStack_34);
    func_0x0ca010e8(param_1,0xc,0);
    iVar2 = FUN_0c99c544(param_1);
    if ((*(int *)(param_1 + 0x528) != iVar2) &&
       (*(int *)(param_1 + 0x528) = iVar2, (int)((uint)*(byte *)(param_1 + 0x524) << 0x1d) < 0)) {
      aiStack_2c[0] = 0;
      aiStack_2c[1] = 0;
      aiStack_2c[2] = 0;
      FUN_0c9e0aac(aiStack_2c);
    }
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x115) << 0x1d) < 0) {
    func_0x0ca00e68(param_1,&UNK_0ca5da09);
    return;
  }
  return;
}


