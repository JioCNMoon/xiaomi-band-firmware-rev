// FUN_0c17c008 @ 0xc17c008  (thumb)

undefined4 FUN_0c17c008(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uStack_68;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  
  if (param_2 < 2) {
    uStack_68 = FUN_0c131664(0);
    puVar5 = (undefined4 *)FUN_0c134990(&uStack_68);
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e0f8,puVar5[2],puVar5[1],*puVar5);
    bVar15 = false;
    bVar2 = true;
LAB_0c17c0b2:
    FUN_0c146028(&uStack_60);
    iVar3 = FUN_0c67e758(uStack_60,0,0x15180,0);
    uVar13 = uStack_60 + iVar3 * -0x15180;
    iVar7 = -(uint)(uStack_60 < (uint)(iVar3 * 0x15180));
    iVar4 = FUN_0c67e758(uVar13,iVar7,0xe10,0);
    uVar8 = uVar13 + iVar4 * -0xe10;
    uVar12 = iVar7 - (uint)(uVar13 < (uint)(iVar4 * 0xe10));
    uVar13 = ((uVar8 & 0xfffffff) + (uVar8 >> 0x1c | uVar12 * 0x10 & 0xfffffff) + (uVar12 >> 0x18) +
             ((int)uVar12 >> 0x1f & 0xdU)) % 0xf + ((int)uVar12 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar8 - uVar13) * 0xeeeeeeef;
    uVar9 = (uint)lVar1;
    iVar7 = ((uVar12 - ((int)uVar13 >> 0x1f)) - (uint)(uVar8 < uVar13)) * -0x11111111 +
            (uVar8 - uVar13) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar7 < 0) {
      bVar14 = 0xfffffffc < uVar9;
      uVar9 = uVar9 + 3;
      iVar7 = iVar7 + (uint)bVar14;
    }
    uVar13 = uVar9 >> 2 | iVar7 << 0x1e;
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e1cc);
    if (iVar3 != 0) {
      uVar10 = 0x2cc5e878;
      if (iVar3 == 1) {
        uVar10 = 0x2cb31d9c;
      }
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e1d0,iVar3,uVar10);
    }
    pcVar11 = *(code **)(param_1 + 0x1c);
    if (bVar15) {
      if (iVar4 != 0) {
        uVar10 = 0x2cc5e878;
        if (iVar4 == 1) {
          uVar10 = 0x2cb31d9c;
        }
        (*pcVar11)(param_1,0x2cb2e1dc,iVar4,uVar10);
        pcVar11 = *(code **)(param_1 + 0x1c);
      }
      uVar10 = 0x2cc5e878;
      if (uVar13 < 2) {
        uVar10 = 0x2cb31d9c;
      }
      (*pcVar11)(param_1,0x2cb2e1ec,uVar13,uVar10);
    }
    else {
      (*pcVar11)(param_1,0x2cb2e1fc,iVar4,uVar13);
    }
    if (bVar2) {
      (**(code **)(param_1 + 0x1c))
                (param_1,0x2cb2e208,uStack_5c >> 0x10,(uStack_5c & 0xffff) * 100 >> 0x10,
                 uStack_58 >> 0x10,(uStack_58 & 0xffff) * 100 >> 0x10,uStack_54 >> 0x10,
                 (uStack_54 & 0xffff) * 100 >> 0x10);
    }
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb32300);
    return 0;
  }
  pcVar6 = *(char **)(param_3 + 4);
  if (*pcVar6 == '-') {
    if ((pcVar6[1] == 'p') && (pcVar6[2] == '\0')) {
      bVar15 = true;
      bVar2 = false;
      goto LAB_0c17c0b2;
    }
    if ((pcVar6[1] == 's') && (pcVar6[2] == '\0')) {
      FUN_0c146028(&uStack_60);
      FUN_0c131664(&uStack_68);
      bVar15 = (uint)uStack_68 < uStack_60;
      uStack_68._0_4_ = (uint)uStack_68 - uStack_60;
      uStack_68._4_4_ = uStack_68._4_4_ - (uint)bVar15;
      puVar5 = (undefined4 *)FUN_0c134990(&uStack_68);
      (**(code **)(param_1 + 0x1c))
                (param_1,0x2cb2e108,puVar5[5] + 0x76c,puVar5[4] + 1,puVar5[3],puVar5[2],puVar5[1],
                 *puVar5);
      return 0;
    }
    if ((pcVar6[1] == 'h') && (pcVar6[2] == '\0')) goto LAB_0c17c026;
  }
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e128);
LAB_0c17c026:
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e148);
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e150);
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e164);
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e170);
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e194);
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e1b4);
  return 0xffffffff;
}


