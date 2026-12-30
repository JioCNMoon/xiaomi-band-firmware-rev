// FUN_0c068a14 @ 0xc068a14  (thumb)

byte * FUN_0c068a14(byte *param_1,byte *param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 uVar12;
  uint uStack_30;
  byte *apbStack_2c [2];
  
  apbStack_2c[0] = param_1;
LAB_0c068a28:
  do {
    while( true ) {
      uVar6 = (uint)*param_2;
      if (uVar6 == 0) {
        uVar6 = param_4[1];
        if (uVar6 != 0xffffffff) {
          if (*param_4 == 0x76c) {
            if ((int)uVar6 < 0x45) {
              uVar6 = uVar6 + 100;
            }
          }
          else {
            uVar6 = (uVar6 + *param_4) - 0x76c;
          }
          param_3[5] = uVar6;
          return apbStack_2c[0];
        }
        return apbStack_2c[0];
      }
      iVar2 = SeApi_WiredEnable_lower_layer(uVar6);
      param_2 = param_2 + 1;
      if (iVar2 == 0) break;
      bVar11 = false;
      pbVar7 = apbStack_2c[0];
      while( true ) {
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        uVar12 = SeApi_WiredEnable_lower_layer(bVar1);
        pbVar4 = (byte *)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) break;
        bVar11 = true;
      }
code_r0x0c068a70:
      if (bVar11) {
        apbStack_2c[0] = pbVar4;
      }
    }
    uVar9 = 0;
    pbVar7 = param_2;
    if (uVar6 == 0x25) {
code_r0x0c068a80:
      param_2 = pbVar7 + 1;
      uVar6 = (uint)*pbVar7;
      pbVar7 = param_2;
      switch(uVar6) {
      case 0x25:
        goto LAB_0c068b3a;
      default:
        goto LAB_0c068a4a;
      case 0x41:
      case 0x61:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        goto code_r0x0c068bbc;
      case 0x42:
      case 0x62:
      case 0x68:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        goto code_r0x0c068c0a;
      case 0x43:
        if ((uVar9 & 0xfffffffe) != 0) {
          return (byte *)0x0;
        }
        iVar2 = FUN_0c06406e(apbStack_2c,&uStack_30,0,99);
        if (iVar2 == 0) {
          return (byte *)0x0;
        }
        *param_4 = uStack_30 * 100;
        goto LAB_0c068a28;
      case 0x44:
        goto joined_r0x0c068bb4;
      case 0x45:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        uVar9 = 1;
        goto code_r0x0c068a80;
      case 0x4d:
        if ((uVar9 & 0xfffffffd) != 0) {
          return (byte *)0x0;
        }
        uVar10 = 0x3b;
        puVar5 = param_3 + 1;
        uVar8 = 0;
        break;
      case 0x4f:
        goto code_r0x0c068b54;
      case 0x52:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        uVar8 = 0x2c5e4225;
        goto code_r0x0c068b68;
      case 0x53:
        if ((uVar9 & 0xfffffffd) != 0) {
          return (byte *)0x0;
        }
        uVar10 = 0x3d;
        uVar8 = 0;
        puVar5 = param_3;
        break;
      case 0x54:
        goto joined_r0x0c068bac;
      case 0x55:
      case 0x57:
        if ((uVar9 & 0xfffffffd) != 0) {
          return (byte *)0x0;
        }
        uVar10 = 0x35;
        uVar8 = 0;
        puVar5 = &uStack_30;
        break;
      case 0x58:
        uVar9 = uVar9 & 0xfffffffe;
joined_r0x0c068bac:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        uVar8 = 0x2c6c1519;
        goto code_r0x0c068b68;
      case 0x59:
        if ((uVar9 & 0xfffffffe) != 0) {
          return (byte *)0x0;
        }
        iVar2 = FUN_0c06406e(apbStack_2c,&uStack_30,0,9999);
        if (iVar2 == 0) {
          return (byte *)0x0;
        }
        param_4[1] = -1;
        param_3[5] = uStack_30 - 0x76c;
        goto LAB_0c068a28;
      case 99:
        if ((uVar9 & 0xfffffffe) != 0) {
          return (byte *)0x0;
        }
        uVar8 = 0x2c5e4207;
        goto code_r0x0c068b68;
      case 100:
      case 0x65:
        if ((uVar9 & 0xfffffffd) != 0) {
          return (byte *)0x0;
        }
        uVar10 = 0x1f;
        uVar8 = 1;
        puVar5 = param_3 + 3;
        break;
      case 0x6a:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        iVar2 = FUN_0c06406e(apbStack_2c,param_3 + 7,1,0x16e);
        if (iVar2 == 0) {
          return (byte *)0x0;
        }
        param_3[7] = param_3[7] - 1;
        goto LAB_0c068a28;
      case 0x6b:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
      case 0x48:
        if ((uVar9 & 0xfffffffd) != 0) {
          return (byte *)0x0;
        }
        uVar10 = 0x17;
        uVar8 = 0;
        puVar5 = param_3 + 2;
        break;
      case 0x6c:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
      case 0x49:
        if ((uVar9 & 0xfffffffd) != 0) {
          return (byte *)0x0;
        }
        uVar10 = 0xc;
        uVar8 = 1;
        puVar5 = param_3 + 2;
        break;
      case 0x6d:
        if ((uVar9 & 0xfffffffd) != 0) {
          return (byte *)0x0;
        }
        iVar2 = FUN_0c06406e(apbStack_2c,param_3 + 4,1);
        if (iVar2 == 0) {
          return (byte *)0x0;
        }
        param_3[4] = param_3[4] - 1;
        goto LAB_0c068a28;
      case 0x6e:
      case 0x74:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        bVar11 = false;
        pbVar7 = apbStack_2c[0];
        while( true ) {
          bVar1 = *pbVar7;
          pbVar7 = pbVar7 + 1;
          uVar12 = SeApi_WiredEnable_lower_layer(bVar1);
          pbVar4 = (byte *)((ulonglong)uVar12 >> 0x20);
          if ((int)uVar12 == 0) break;
          bVar11 = true;
        }
        goto code_r0x0c068a70;
      case 0x70:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        iVar2 = func_0x0c434888(0x2c64dd29);
        pbVar7 = apbStack_2c[0];
        iVar3 = FUN_0c0665d8(0x2c64dd29,apbStack_2c[0],iVar2);
        if (iVar3 == 0) {
          if (0xc < (int)param_3[2]) {
            return (byte *)0x0;
          }
          if (param_3[2] == 0xc) {
            param_3[2] = 0;
          }
          apbStack_2c[0] = pbVar7 + iVar2;
        }
        else {
          iVar2 = func_0x0c434888(0x2c6bf489);
          iVar3 = FUN_0c0665d8(0x2c6bf489,pbVar7,iVar2);
          if (iVar3 != 0) {
            return (byte *)0x0;
          }
          uVar6 = param_3[2];
          bVar11 = uVar6 != 0xc;
          if (0xc < (int)uVar6) {
            return (byte *)0x0;
          }
          if (bVar11) {
            uVar6 = uVar6 + 0xc;
          }
          apbStack_2c[0] = pbVar7 + iVar2;
          if (bVar11) {
            param_3[2] = uVar6;
          }
        }
        goto LAB_0c068a28;
      case 0x72:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        uVar8 = 0x2c5e422b;
        goto code_r0x0c068b68;
      case 0x77:
        if ((uVar9 & 0xfffffffd) != 0) {
          return (byte *)0x0;
        }
        uVar10 = 6;
        uVar8 = 0;
        puVar5 = param_3 + 6;
        break;
      case 0x78:
        uVar9 = uVar9 & 0xfffffffe;
joined_r0x0c068bb4:
        if (uVar9 != 0) {
          return (byte *)0x0;
        }
        uVar8 = 0x2c5e421c;
code_r0x0c068b68:
        pbVar7 = (byte *)FUN_0c068a14(apbStack_2c[0],uVar8,param_3,param_4);
        apbStack_2c[0] = pbVar7;
        goto code_r0x0c068b70;
      case 0x79:
        uVar10 = 99;
        uVar8 = 0;
        puVar5 = (uint *)(param_4 + 1);
      }
      pbVar7 = (byte *)FUN_0c06406e(apbStack_2c,puVar5,uVar8,uVar10);
code_r0x0c068b70:
      if (pbVar7 == (byte *)0x0) {
        return (byte *)0x0;
      }
      goto LAB_0c068a28;
    }
LAB_0c068b3a:
    bVar1 = *apbStack_2c[0];
    apbStack_2c[0] = apbStack_2c[0] + 1;
    if (bVar1 != uVar6) {
LAB_0c068a4a:
      return (byte *)0x0;
    }
  } while( true );
code_r0x0c068b54:
  if (uVar9 != 0) {
    return (byte *)0x0;
  }
  uVar9 = 2;
  goto code_r0x0c068a80;
code_r0x0c068c0a:
  if (uVar9 == 0xc) {
    return (byte *)0x0;
  }
  uVar8 = *(undefined4 *)((uVar9 + 0x1a) * 4 + 0x2c5e5240);
  uStack_30 = uVar9;
  iVar2 = func_0x0c434888(uVar8);
  pbVar7 = apbStack_2c[0];
  iVar3 = FUN_0c0665d8(uVar8,apbStack_2c[0],iVar2);
  if (iVar3 == 0) goto code_r0x0c068c4e;
  uVar8 = *(undefined4 *)((uVar9 + 0xe) * 4 + 0x2c5e5240);
  iVar2 = func_0x0c434888(uVar8);
  iVar3 = FUN_0c0665d8(uVar8,pbVar7,iVar2);
  if (iVar3 == 0) goto code_r0x0c068c4e;
  uVar9 = uVar9 + 1;
  goto code_r0x0c068c0a;
code_r0x0c068c4e:
  param_3[4] = uVar9;
  goto code_r0x0c068bfe;
code_r0x0c068bbc:
  if (uVar9 == 7) {
    return (byte *)0x0;
  }
  uVar8 = *(undefined4 *)(uVar9 * 4 + 0x2c5e525c);
  uStack_30 = uVar9;
  iVar2 = func_0x0c434888(uVar8);
  pbVar7 = apbStack_2c[0];
  iVar3 = FUN_0c0665d8(uVar8,apbStack_2c[0],iVar2);
  if (iVar3 == 0) goto code_r0x0c068bfc;
  uVar8 = *(undefined4 *)(uVar9 * 4 + 0x2c5e5240);
  iVar2 = func_0x0c434888(uVar8);
  iVar3 = FUN_0c0665d8(uVar8,pbVar7,iVar2);
  if (iVar3 == 0) goto code_r0x0c068bfc;
  uVar9 = uVar9 + 1;
  goto code_r0x0c068bbc;
code_r0x0c068bfc:
  param_3[6] = uVar9;
code_r0x0c068bfe:
  apbStack_2c[0] = apbStack_2c[0] + iVar2;
  goto LAB_0c068a28;
}


