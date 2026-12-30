// FUN_0c12db08 @ 0xc12db08  (thumb)

uint FUN_0c12db08(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  int iStack_40;
  int iStack_3c;
  
  uVar8 = 0;
LAB_0c12db26:
  if (param_3 == 0) {
LAB_0c12dca2:
    return uVar8;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x4c);
  switch(*(undefined1 *)(param_1 + 0x48)) {
  case 0:
    if ((*(uint *)(param_1 + 0x10) & 2) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 4;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    goto code_r0x0c12db54;
  case 1:
    if (puVar6 == (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(param_1 + 0x30);
code_r0x0c12db86:
      uVar2 = 2;
      goto code_r0x0c12db54;
    }
code_r0x0c12db94:
    uVar4 = *puVar6;
    uVar5 = func_0x0c434888(uVar4);
    uVar10 = FUN_0c126206(param_1 + 0x48,param_2,param_3,uVar4,uVar5,0x2c77f9e2,2);
    if (uVar10 == 0) {
      *(undefined4 *)(param_1 + 0x4c) = puVar6[1];
      goto code_r0x0c12dbc2;
    }
    break;
  case 2:
    if (puVar6 != (undefined4 *)0x0) {
      iVar9 = FUN_0c1261b8(puVar6,0x2c655648,0xc);
      if (iVar9 != 0) {
        uVar5 = puVar6[1];
        goto code_r0x0c12db86;
      }
      goto code_r0x0c12db94;
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)(param_1 + 0x48) = 3;
    goto code_r0x0c12db6c;
  case 3:
    uVar10 = FUN_0c126206(param_1 + 0x48,param_2,param_3,0x2c77f9e2,2,0x2c62996e,0);
    if (uVar10 == 0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined1 *)(param_1 + 0x48) = 4;
code_r0x0c12dbc2:
      *(undefined8 *)(param_1 + 0x50) = 0;
    }
    break;
  case 4:
    uVar5 = 0;
    uVar2 = 7;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
code_r0x0c12db54:
    *(undefined1 *)(param_1 + 0x48) = uVar2;
    *(undefined4 *)(param_1 + 0x4c) = uVar5;
code_r0x0c12db6c:
    *(undefined8 *)(param_1 + 0x50) = 0;
LAB_0c12db70:
    uVar10 = 0;
    break;
  default:
    goto LAB_0c12db70;
  case 7:
    if (*(int *)(param_1 + 0x58) != 0) {
      uVar3 = 0;
      iVar9 = param_1 + 0x68;
      uVar7 = uVar3;
      iStack_40 = param_3;
      iStack_3c = param_2;
code_r0x0c12dc4a:
      do {
        if ((*(uint *)(param_1 + 0x60) < *(uint *)(param_1 + 100)) || (uVar3 != 0)) {
          uVar10 = (**(code **)(*(int *)(param_1 + 0x58) + 4))(iStack_3c,iStack_40,uVar3,param_1);
          if (uVar10 != 0) {
            if (0xfffffffd < uVar10) {
              if (uVar7 == 0) goto code_r0x0c12dc9a;
              goto code_r0x0c12dd2c;
            }
            uVar7 = uVar7 + uVar10;
            iStack_3c = iStack_3c + uVar10;
            iStack_40 = iStack_40 - uVar10;
            goto code_r0x0c12dc4a;
          }
          uVar10 = uVar7;
          if (uVar3 != 0) goto code_r0x0c12dc1c;
        }
        iVar1 = *(int *)(param_1 + 0x60);
        if (iVar1 != 0) {
          iVar11 = *(int *)(param_1 + 100) - iVar1;
          if (iVar11 != 0) {
            func_0x0c434b28(iVar9,iVar1 + iVar9);
          }
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(int *)(param_1 + 100) = iVar11;
        }
        uVar3 = *(uint *)(param_1 + 100);
        if (0xff < uVar3) {
          if (uVar7 != 0) goto code_r0x0c12dd2c;
          uVar10 = 0xffffffff;
          goto code_r0x0c12dc9a;
        }
        uVar10 = FUN_0c12dd48(param_1,uVar3 + iVar9,0x100 - uVar3,param_4);
        if (0x10000001 < uVar10) {
          if (0xfffffffd < uVar10) goto code_r0x0c12dd10;
code_r0x0c12dd00:
          uVar3 = 0;
          *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + uVar10;
          goto code_r0x0c12dc4a;
        }
        if (0xfffffff < uVar10) goto code_r0x0c12dd10;
        if (uVar10 != 0) goto code_r0x0c12dd00;
        uVar3 = 1;
      } while( true );
    }
    uVar10 = FUN_0c12dd48(param_1,param_2,param_3,param_4);
code_r0x0c12dc1c:
    if (uVar10 == 0) {
      *(undefined1 *)(param_1 + 0x48) = 8;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      if ((*(char *)(param_1 + 0xc) == '\x02') && (*(int *)(param_1 + 0x28) != 0)) {
        FUN_0c06a1e0();
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      goto code_r0x0c12dc9a;
    }
    goto code_r0x0c12dd16;
  case 8:
    goto LAB_0c12dca2;
  }
LAB_0c12dbc6:
  uVar8 = uVar8 + uVar10;
  param_2 = param_2 + uVar10;
  param_3 = param_3 - uVar10;
  goto LAB_0c12db26;
code_r0x0c12dd10:
  if (uVar7 != 0) {
code_r0x0c12dd2c:
    uVar10 = uVar7;
  }
code_r0x0c12dd16:
  if (uVar10 < 0x10000002) {
    bVar12 = 0xfffffff < uVar10;
  }
  else {
    bVar12 = 0xfffffffd < uVar10;
  }
  if (bVar12) {
code_r0x0c12dc9a:
    if (uVar8 != 0) {
      return uVar8;
    }
    return uVar10;
  }
  goto LAB_0c12dbc6;
}


