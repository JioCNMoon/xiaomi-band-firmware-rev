// sport_status_handle @ 0xc161704  (thumb)

undefined4 sport_status_handle(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  uStack_8 = param_3;
  iVar8 = -1;
  puVar3 = &uStack_8;
  iVar2 = *param_1;
  do {
    puVar7 = puVar3 + 1;
    uVar5 = *puVar3;
    if (uVar5 == 0xffffffff) {
      param_1[2] = param_2;
      param_1[3] = iVar8;
      return 1;
    }
    iVar4 = param_2;
    while( true ) {
      if (param_1[1] <= iVar4) {
        return 0;
      }
      uVar1 = (uint)*(byte *)(iVar2 + iVar4);
      param_2 = iVar4 + (uint)*(byte *)(uVar1 * 4 + 0x2c662e55);
      if (param_1[1] < param_2) {
        return 0;
      }
      if (uVar1 != 0xc0) break;
      iVar8 = *(int *)(iVar4 + iVar2 + 1);
      iVar4 = param_2;
    }
    if (uVar5 != uVar1) {
      if ((uVar5 & 0xffffff00) == 0) {
        return 0;
      }
      if (uVar1 == 0) {
        return 0;
      }
      if (((((uVar5 & 0xff) != uVar1) && (uVar1 != (uVar5 << 0x10) >> 0x18)) &&
          ((uVar5 << 8) >> 0x18 != uVar1)) && (uVar1 != uVar5 >> 0x18)) {
        return 0;
      }
      param_1[4] = uVar1;
    }
    uVar5 = (uint)*(byte *)(uVar1 * 4 + 0x2c662e58);
    iVar6 = iVar4 + 1;
    if (uVar5 < 0x13) {
      if (4 < uVar5) {
        if ((1 << uVar5 & 0x72400U) == 0) {
          if ((1 << uVar5 & 0xa0U) == 0) goto LAB_0c1617dc;
          uVar5 = (uint)*(byte *)(iVar2 + iVar6);
        }
        else {
          uVar5 = (uint)*(ushort *)(iVar2 + iVar6);
        }
        puVar7 = puVar3 + 2;
        if (puVar3[1] == 0xffffffff) {
          param_1[5] = uVar5;
        }
        else if (uVar5 != puVar3[1]) {
          return 0;
        }
      }
      goto LAB_0c1617dc;
    }
    if (9 < (uVar5 - 0x13 & 0xff)) goto LAB_0c1617dc;
    switch(uVar5) {
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      param_1[6] = *(int *)(iVar2 + iVar6);
      break;
    case 0x17:
      param_1[8] = *(int *)(iVar2 + iVar6);
      break;
    case 0x18:
      param_1[8] = *(int *)(iVar2 + iVar6);
      uVar5 = (uint)*(byte *)(iVar4 + iVar2 + 5);
      goto code_r0x0c16180c;
    case 0x19:
      param_1[8] = *(int *)(iVar2 + iVar6);
      goto code_r0x0c1617f6;
    case 0x1a:
      param_1[8] = *(int *)(iVar2 + iVar6);
      param_1[6] = *(int *)(iVar4 + iVar2 + 5);
      uVar5 = (uint)*(byte *)(iVar4 + iVar2 + 9);
      goto code_r0x0c16180c;
    case 0x1c:
      param_1[6] = *(int *)(iVar2 + iVar6);
code_r0x0c1617f6:
      uVar5 = (uint)*(ushort *)(iVar4 + iVar2 + 5);
code_r0x0c16180c:
      param_1[7] = uVar5;
    }
LAB_0c1617dc:
    puVar3 = puVar7;
  } while( true );
}


