// FUN_0c0baea8 @ 0xc0baea8  (thumb)

void FUN_0c0baea8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [4];
  int iStack_80;
  int iStack_74;
  byte bStack_43;
  
  iVar1 = func_0x0c0c7a00(0x2cce6210);
  if (iVar1 == 1) {
    uVar2 = func_0x0c0c8048(param_2);
    iVar1 = func_0x0c0c7db8(param_2);
    if (uVar2 == 0x15) {
      pcVar5 = (char *)func_0x0c0c7ff0(param_2);
      if (*pcVar5 != '\x02') {
        *pcVar5 = '\x01';
      }
    }
    else if (uVar2 < 0x16) {
      if (((uVar2 - 1 & 0xffff) < 8) && ((int)((0x10aU >> (uVar2 & 0xff)) << 0x1f) < 0)) {
        FUN_0c0bae04();
      }
    }
    else if (uVar2 == 0x18) {
      iVar1 = func_0x0c0c7db8(param_2);
      iVar4 = func_0x0c0c7be0(param_2);
      uVar2 = FUN_0c076204(iVar1);
      if ((int)(uVar2 << 0x18) < 0) {
        if ((uVar2 & 1) == 0) {
          uVar8 = 2;
        }
        else {
          uVar8 = 5;
        }
      }
      else {
        uVar8 = uVar2 & 0x20;
        if ((int)(uVar2 << 0x1f) < 0) {
          if (uVar8 == 0) {
            uVar8 = 3;
          }
          else {
            uVar8 = 4;
          }
        }
        else if (uVar8 != 0) {
          uVar8 = 1;
        }
      }
      iVar6 = FUN_0c0bad98(iVar1,uVar8);
      uVar7 = func_0x0c0c7f18(iVar1,0,0x68);
      auStack_90[0] = uVar7;
      auStack_90[0] = func_0x0c0c7f18(iVar1,0,0x69);
      iStack_cc = *(int *)(iVar1 + 0x20);
      iStack_c8 = *(int *)(iVar1 + 0x24);
      uStack_c4 = *(undefined4 *)(iVar1 + 0x28);
      iStack_d0 = *(int *)(iVar1 + 0x1c);
      FUN_0c0a77cc(&iStack_d0,uVar7);
      FUN_0c07fc14(auStack_90);
      iVar6 = iVar1 + iVar6 * 0x10;
      iStack_80 = iVar4;
      FUN_0c076eb0(iVar1,0,auStack_90);
      if (*(int *)(iVar6 + 0x94) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)*(ushort *)(iVar6 + 0x9c);
        iStack_c0 = iStack_d0;
        iStack_b8 = iStack_d0 + uVar2 + -1;
        iStack_bc = iStack_cc;
        iStack_b4 = (uint)*(ushort *)(iVar6 + 0x9e) + iStack_cc + -1;
        iStack_74 = *(int *)(iVar6 + 0x94);
        FUN_0c07ff60(iVar4,auStack_90,&iStack_c0);
      }
      if (*(int *)(iVar6 + 0xf4) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (uint)*(ushort *)(iVar6 + 0xfc);
        iStack_b8 = iStack_c8;
        iStack_c0 = (iStack_c8 - uVar8) + 1;
        iStack_bc = iStack_cc;
        iStack_b4 = (uint)*(ushort *)(iVar6 + 0xfe) + iStack_cc + -1;
        iStack_74 = *(int *)(iVar6 + 0xf4);
        FUN_0c07ff60(iVar4,auStack_90,&iStack_c0);
      }
      if (*(int *)(iVar6 + 0x34) != 0) {
        iStack_c0 = uVar2 + iStack_d0;
        iStack_b8 = iStack_c8 - uVar8;
        puVar9 = (undefined4 *)(iVar4 + 0x18);
        iStack_bc = iStack_cc;
        iStack_b4 = uStack_c4;
        iVar1 = FUN_0c0a7814(&uStack_b0,&iStack_c0,puVar9);
        if (iVar1 != 0) {
          uStack_a0 = *puVar9;
          uStack_9c = *(undefined4 *)(iVar4 + 0x1c);
          uStack_98 = *(undefined4 *)(iVar4 + 0x20);
          uStack_94 = *(undefined4 *)(iVar4 + 0x24);
          *puVar9 = uStack_b0;
          *(undefined4 *)(iVar4 + 0x1c) = uStack_ac;
          *(undefined4 *)(iVar4 + 0x20) = uStack_a8;
          *(undefined4 *)(iVar4 + 0x24) = uStack_a4;
          iStack_74 = *(undefined4 *)(iVar6 + 0x34);
          bStack_43 = bStack_43 | 0x20;
          FUN_0c07ff60(iVar4,auStack_90,&iStack_c0);
          *puVar9 = uStack_a0;
          *(undefined4 *)(iVar4 + 0x1c) = uStack_9c;
          *(undefined4 *)(iVar4 + 0x20) = uStack_98;
          *(undefined4 *)(iVar4 + 0x24) = uStack_94;
        }
      }
    }
    else if (uVar2 == 0x2f) {
      puVar3 = (uint *)func_0x0c0c77c8(param_2);
      uVar2 = FUN_0c076204(iVar1);
      if ((int)(uVar2 << 0x18) < 0) {
        if ((uVar2 & 1) == 0) {
          uVar8 = 2;
        }
        else {
          uVar8 = 5;
        }
      }
      else {
        uVar8 = uVar2 & 0x20;
        if ((int)(uVar2 << 0x1f) < 0) {
          if (uVar8 == 0) {
            uVar8 = 3;
          }
          else {
            uVar8 = 4;
          }
        }
        else if (uVar8 != 0) {
          uVar8 = 1;
        }
      }
      iVar4 = FUN_0c0bad98(iVar1,uVar8);
      iVar1 = iVar1 + iVar4 * 0x10;
      if (((*(int *)(iVar1 + 0x94) == 0) && (*(int *)(iVar1 + 0x34) != 0)) &&
         (*(int *)(iVar1 + 0xf4) == 0)) {
        uVar2 = (uint)*(ushort *)(iVar1 + 0x3c);
        if ((int)(uint)*(ushort *)(iVar1 + 0x3c) < (int)*puVar3) {
          uVar2 = *puVar3;
        }
        *puVar3 = uVar2;
      }
    }
  }
  return;
}


