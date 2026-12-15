// FUN_0c205d08 @ 0xc205d08  (thumb)

undefined4 FUN_0c205d08(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uStack_68;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  
  if (param_2 < 2) {
    uStack_68 = FUN_0ca4fa14(0);
    puVar6 = (undefined4 *)FUN_0ca52f6c(&uStack_68);
    (**(code **)(param_1 + 0x1c))(param_1,0x2cbd988c,puVar6[2],puVar6[1],*puVar6);
    bVar14 = false;
    bVar2 = true;
  }
  else {
    iVar3 = func_0x0c597140(*(undefined4 *)(param_3 + 4),0x2cbd8b68);
    if (iVar3 != 0) {
      iVar3 = func_0x0c597140(*(undefined4 *)(param_3 + 4),0x2cbbf67c);
      if (iVar3 == 0) {
        FUN_0ca671fc(&uStack_60);
        FUN_0ca4fa14(&uStack_68);
        bVar14 = (uint)uStack_68 < uStack_60;
        uStack_68._0_4_ = (uint)uStack_68 - uStack_60;
        uStack_68._4_4_ = uStack_68._4_4_ - (uint)bVar14;
        puVar6 = (undefined4 *)FUN_0ca52f6c(&uStack_68);
        (**(code **)(param_1 + 0x1c))
                  (param_1,0x2cbd989c,puVar6[5] + 0x76c,puVar6[4] + 1,puVar6[3],puVar6[2],puVar6[1],
                   *puVar6);
        return 0;
      }
      iVar3 = func_0x0c597140(*(undefined4 *)(param_3 + 4),0x2cbc1f54);
      if (iVar3 != 0) {
        (**(code **)(param_1 + 0x1c))(param_1,0x2cbd98bc,*(undefined4 *)(param_3 + 4));
      }
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd98dc);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd98e4);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd98f8);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9904);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9928);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9948);
      return 0xffffffff;
    }
    bVar14 = true;
    bVar2 = false;
  }
  FUN_0ca671fc(&uStack_60);
  iVar4 = FUN_0ca9dcb8(uStack_60,0,0x15180,0);
  uVar10 = uStack_60 + iVar4 * -0x15180;
  iVar3 = -(uint)(uStack_60 < (uint)(iVar4 * 0x15180));
  iVar5 = FUN_0ca9dcb8(uVar10,iVar3,0xe10,0);
  uVar11 = uVar10 + iVar5 * -0xe10;
  uVar9 = iVar3 - (uint)(uVar10 < (uint)(iVar5 * 0xe10));
  uVar10 = ((uVar11 & 0xfffffff) + (uVar11 >> 0x1c | uVar9 * 0x10 & 0xfffffff) + (uVar9 >> 0x18) +
           ((int)uVar9 >> 0x1f & 0xdU)) % 0xf + ((int)uVar9 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uVar11 - uVar10) * 0xeeeeeeef;
  uVar12 = (uint)lVar1;
  iVar3 = ((uVar9 - ((int)uVar10 >> 0x1f)) - (uint)(uVar11 < uVar10)) * -0x11111111 +
          (uVar11 - uVar10) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar3 < 0) {
    bVar13 = 0xfffffffc < uVar12;
    uVar12 = uVar12 + 3;
    iVar3 = iVar3 + (uint)bVar13;
  }
  uVar10 = uVar12 >> 2 | iVar3 << 0x1e;
  (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9960);
  if (iVar4 != 0) {
    uVar7 = 0x2cd5055c;
    if (iVar4 == 1) {
      uVar7 = 0x2ccef414;
    }
    (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9964,iVar4,uVar7);
  }
  pcVar8 = *(code **)(param_1 + 0x1c);
  if (bVar14) {
    if (iVar5 != 0) {
      uVar7 = 0x2cd5055c;
      if (iVar5 == 1) {
        uVar7 = 0x2ccef414;
      }
      (*pcVar8)(param_1,0x2cbd9970,iVar5,uVar7);
      pcVar8 = *(code **)(param_1 + 0x1c);
    }
    uVar7 = 0x2cd5055c;
    if (uVar10 < 2) {
      uVar7 = 0x2ccef414;
    }
    (*pcVar8)(param_1,0x2cbd9980,uVar10,uVar7);
  }
  else {
    (*pcVar8)(param_1,0x2cbd9990,iVar5,uVar10);
  }
  if (bVar2) {
    (**(code **)(param_1 + 0x1c))
              (param_1,0x2cbd999c,uStack_5c >> 0x10,(uStack_5c & 0xffff) * 100 >> 0x10,
               uStack_58 >> 0x10,(uStack_58 & 0xffff) * 100 >> 0x10,uStack_54 >> 0x10,
               (uStack_54 & 0xffff) * 100 >> 0x10);
  }
  (**(code **)(param_1 + 0x1c))(param_1,0x2cd03408);
  return 0;
}


