// list_create_view @ 0xc180a70  (thumb)

undefined4 list_create_view(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar9;
  bool bVar10;
  uint auStack_34 [4];
  uint uStack_24;
  uint *puVar8;
  
  uStack_24 = param_1 >> 0xd;
  param_1 = param_1 >> 0x18;
  auStack_34[0] = uRam2c6679a4;
  auStack_34[1] = uRam2c6679a8;
  auStack_34[2] = uRam2c6679ac;
  if (param_2 != 0) {
    uVar4 = 0;
    uVar9 = 0;
    do {
      uVar2 = (int)param_2 >> (uVar4 & 0xff);
      bVar10 = (int)(uVar2 << 0x1f) < 0;
      if (bVar10) {
        uVar2 = auStack_34[uVar4];
      }
      uVar4 = uVar4 + 1;
      if (bVar10) {
        uVar9 = uVar9 | uVar2;
      }
    } while (uVar4 != 3);
    uVar4 = param_2 & 1;
    puVar7 = (uint *)0x2c66b830;
    do {
      puVar8 = puVar7 + 1;
      uVar5 = *puVar7;
      uVar2 = (uVar5 << 0x18) >> 0x1c;
      if ((int)((uVar9 >> uVar2) << 0x1f) < 0) {
        uVar6 = uVar5 >> 0xf;
        uVar5 = (uVar5 << 0x11) >> 0x19;
        if (uVar2 == 4) {
          if ((uVar4 == 0) || ((param_2 & 6) == 0)) {
            iVar3 = uVar6 + uVar4;
            while (iVar3 - (uVar6 + uVar4) < uVar5) {
              iVar1 = set_first_edit_flag(param_1,iVar3,iVar3 + 1);
              iVar3 = iVar3 + 2;
              if (iVar1 != 0) {
                return 0xffffffff;
              }
            }
            goto LAB_0c180ad2;
          }
LAB_0c180aea:
          iVar3 = uVar6 + uVar5;
          uVar2 = uVar6;
        }
        else {
          if (uVar2 != 5) goto LAB_0c180aea;
          if (uVar4 == 0) {
            iVar3 = set_first_edit_flag(param_1,uVar6,uVar6 + 1);
            if (iVar3 != 0) {
              return 0xffffffff;
            }
          }
          else if ((param_2 & 6) != 0) goto LAB_0c180aea;
          uVar2 = uVar6 + 2;
          iVar3 = set_first_edit_flag(param_1,uVar6 + 1,uVar2);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          if (uVar4 == 0) goto LAB_0c180ad2;
          iVar3 = uVar6 + 3;
        }
        iVar3 = set_first_edit_flag(param_1,uVar2,iVar3);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
      }
LAB_0c180ad2:
      puVar7 = puVar8;
    } while (puVar8 != (uint *)0x2c66bdd4);
  }
  return 0;
}


