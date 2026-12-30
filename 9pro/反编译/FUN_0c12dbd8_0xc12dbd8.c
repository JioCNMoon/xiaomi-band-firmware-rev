// FUN_0c12dbd8 @ 0xc12dbd8  (thumb)

uint FUN_0c12dbd8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar6;
  uint uVar7;
  uint unaff_r9;
  int iVar8;
  bool bVar9;
  undefined8 unaff_d8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
code_r0x0c12dbd8:
  uStack00000000 = 2;
  uStack00000004 = param_4;
  uVar1 = FUN_0c126206(unaff_r4 + 0x48,unaff_r6,param_3,0x2c77f9e2);
  param_3 = unaff_r5;
  if (uVar1 != 0) goto LAB_0c12db26;
  *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  *(undefined1 *)(unaff_r4 + 0x48) = 4;
LAB_0c12dbc2:
  *(undefined8 *)(unaff_r4 + 0x50) = unaff_d8;
LAB_0c12db26:
  unaff_r9 = unaff_r9 + uVar1;
  unaff_r6 = unaff_r6 + uVar1;
  param_3 = param_3 - uVar1;
  if (param_3 == 0) {
    return unaff_r9;
  }
  puVar6 = *(undefined4 **)(unaff_r4 + 0x4c);
  switch(*(undefined1 *)(unaff_r4 + 0x48)) {
  case 0:
    if ((*(uint *)(unaff_r4 + 0x10) & 2) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 4;
    }
    uVar4 = *(undefined4 *)(unaff_r4 + 0x2c);
    break;
  case 1:
    if (puVar6 == (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(unaff_r4 + 0x30);
code_r0x0c12db86:
      uVar2 = 2;
      break;
    }
code_r0x0c12db94:
    uVar4 = *puVar6;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
    uStack00000000 = func_0x0c434888(uVar4);
    uStack00000004 = 0x2c77f9e2;
    uVar1 = FUN_0c126206(unaff_r4 + 0x48,unaff_r6,param_3,*(undefined4 *)(unaff_r7 + 0xc));
    if (uVar1 == 0) goto code_r0x0c12dbbc;
    goto LAB_0c12db26;
  case 2:
    if (puVar6 != (undefined4 *)0x0) {
      iVar5 = FUN_0c1261b8(puVar6,0x2c655648,0xc);
      if (iVar5 != 0) {
        uVar4 = puVar6[1];
        goto code_r0x0c12db86;
      }
      goto code_r0x0c12db94;
    }
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    *(undefined1 *)(unaff_r4 + 0x48) = 3;
    goto code_r0x0c12db6c;
  case 3:
    param_4 = 0x2c62996e;
    unaff_r5 = param_3;
    goto code_r0x0c12dbd8;
  case 4:
    uVar4 = 0;
    uVar2 = 7;
    *(undefined4 *)(unaff_r4 + 0x5c) = 0;
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
    *(undefined4 *)(unaff_r4 + 100) = 0;
    break;
  default:
    goto LAB_0c12db70;
  case 7:
    if (*(int *)(unaff_r4 + 0x58) != 0) {
      uVar3 = 0;
      *(int *)(unaff_r7 + 8) = param_3;
      *(int *)(unaff_r7 + 0xc) = unaff_r6;
      uVar7 = uVar3;
code_r0x0c12dc4a:
      do {
        if ((*(uint *)(unaff_r4 + 0x60) < *(uint *)(unaff_r4 + 100)) || (uVar3 != 0)) {
          iVar5 = *(int *)(unaff_r4 + 0x58);
          *(uint *)(unaff_r7 + 4) = uVar3;
          uVar1 = (**(code **)(iVar5 + 4))
                            (*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8));
          uVar3 = *(uint *)(unaff_r7 + 4);
          if (uVar1 != 0) {
            if (0xfffffffd < uVar1) {
              if (uVar7 == 0) goto code_r0x0c12dc9a;
              goto code_r0x0c12dd2c;
            }
            uVar7 = uVar7 + uVar1;
            *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + uVar1;
            *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) - uVar1;
            goto code_r0x0c12dc4a;
          }
          uVar1 = uVar7;
          if (uVar3 != 0) goto code_r0x0c12dc1c;
        }
        iVar5 = *(int *)(unaff_r4 + 0x60);
        if (iVar5 != 0) {
          iVar8 = *(int *)(unaff_r4 + 100) - iVar5;
          if (iVar8 != 0) {
            func_0x0c434b28(unaff_r4 + 0x68,iVar5 + unaff_r4 + 0x68);
          }
          *(undefined4 *)(unaff_r4 + 0x60) = 0;
          *(int *)(unaff_r4 + 100) = iVar8;
        }
        if (0xff < *(uint *)(unaff_r4 + 100)) {
          if (uVar7 != 0) goto code_r0x0c12dd2c;
          uVar1 = 0xffffffff;
          goto code_r0x0c12dc9a;
        }
        uVar1 = FUN_0c12dd48();
        if (0x10000001 < uVar1) {
          if (0xfffffffd < uVar1) goto code_r0x0c12dd10;
code_r0x0c12dd00:
          uVar3 = 0;
          *(uint *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + uVar1;
          goto code_r0x0c12dc4a;
        }
        if (0xfffffff < uVar1) goto code_r0x0c12dd10;
        if (uVar1 != 0) goto code_r0x0c12dd00;
        uVar3 = 1;
      } while( true );
    }
    uVar1 = FUN_0c12dd48();
code_r0x0c12dc1c:
    if (uVar1 != 0) goto code_r0x0c12dd16;
    *(undefined1 *)(unaff_r4 + 0x48) = 8;
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    if ((*(char *)(unaff_r4 + 0xc) == '\x02') && (*(int *)(unaff_r4 + 0x28) != 0)) {
      FUN_0c06a1e0();
      *(undefined4 *)(unaff_r4 + 0x28) = 0;
    }
    goto code_r0x0c12dc9a;
  case 8:
    goto LAB_0c12dca2;
  }
  *(undefined1 *)(unaff_r4 + 0x48) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar4;
code_r0x0c12db6c:
  *(undefined8 *)(unaff_r4 + 0x50) = unaff_d8;
LAB_0c12db70:
  uVar1 = 0;
  goto LAB_0c12db26;
code_r0x0c12dd10:
  if (uVar7 != 0) {
code_r0x0c12dd2c:
    uVar1 = uVar7;
  }
code_r0x0c12dd16:
  if (uVar1 < 0x10000002) {
    bVar9 = 0xfffffff < uVar1;
  }
  else {
    bVar9 = 0xfffffffd < uVar1;
  }
  if (bVar9) {
code_r0x0c12dc9a:
    if (unaff_r9 == 0) {
      unaff_r9 = uVar1;
    }
LAB_0c12dca2:
    return unaff_r9;
  }
  goto LAB_0c12db26;
code_r0x0c12dbbc:
  *(undefined4 *)(unaff_r4 + 0x4c) = puVar6[1];
  goto LAB_0c12dbc2;
}


