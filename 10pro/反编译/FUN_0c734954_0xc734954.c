// FUN_0c734954 @ 0xc734954  (thumb)

short * FUN_0c734954(short *param_1,short *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  undefined1 uVar9;
  undefined1 *puVar10;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar6 = (uint)(ushort)param_2[1];
  psVar3 = param_2 + 2;
  sVar1 = *param_2;
  puVar2 = (undefined4 *)&stack0xffffffe8;
  if (0x428 < uVar6) {
    if (0x2044 < uVar6) {
      return param_1;
    }
    if (0x2009 < uVar6) {
      uVar7 = 0xc734a14;
      switch(uVar6 - 0x200a) {
      case 0:
      case 2:
        return param_1;
      case 1:
      case 5:
      case 6:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
        puVar10 = *(undefined1 **)(uVar6 - 0x2002);
        psVar3 = (short *)(**(code **)(**(int **)param_1 + 0xac))
                                    (*(int **)param_1,0x2cc9922c,&UNK_0c7f4c27);
        *puVar10 = (char)psVar3;
        return psVar3;
      case 3:
      case 0x39:
        FUN_0c85475c();
        uStack_20 = uRam2013ceb4;
        iVar5 = execute_scene(param_2,uRam2013ceb4,psVar3,param_1);
        if ((int)((uint)*(byte *)(iVar5 + 0x48) << 0x1f) < 0) {
          iVar5 = *(int *)(iVar5 + 0x50);
        }
        else {
          iVar5 = iVar5 + 0x49;
        }
        psVar3 = (short *)heartrate_measure_cb(param_2,iVar5);
        return psVar3;
      case 4:
        goto FUN_0c7f4c3e;
      case 7:
      case 8:
      case 0x1d:
      case 0x1e:
        return param_2;
      case 0x3a:
        uVar7 = *(undefined4 *)psVar3;
        uStack_28 = *(undefined4 *)(param_2 + 8);
        param_1 = (short *)0x13;
        puVar2 = auStack_30;
FUN_0c7f4c3e:
        *puVar2 = uVar7;
        puVar2[1] = uVar6 - 0x200a;
        connect_newphone_create(param_1,&UNK_0c8b5d29,1,puVar2);
        return (short *)0x1;
      default:
        return param_1;
      }
    }
    if ((uVar6 & 0xfffffffd) == 0x804) {
      psVar3 = (short *)FUN_0c73af4c(param_1,param_2[2]);
      if (psVar3 == (short *)0x0) {
        return (short *)0x0;
      }
      if (sVar1 == 2) {
        return psVar3;
      }
      if (sVar1 == 0x104) {
        return psVar3;
      }
      if ((char)psVar3[6] == -0x3d) {
        uVar6 = 3;
      }
      else if ((char)psVar3[6] == -0x3e) {
        uVar6 = ((*(uint *)(param_1 + 0x46) ^ 0x1000) << 0x13) >> 0x1f;
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x46) & 2;
      }
      psVar4 = (short *)FUN_0c73b714(param_1,uVar6);
      if (param_2[1] == 0x804) {
        uVar9 = 2;
      }
      else {
        uVar9 = 3;
      }
      *(undefined1 *)(psVar3 + 0x16) = uVar9;
      return psVar4;
    }
    if (uVar6 != 0x803) {
      return param_1;
    }
    psVar3 = (short *)FUN_0c73af4c(param_1,param_2[2]);
    if (psVar3 == (short *)0x0) {
      return (short *)0x0;
    }
    if (sVar1 == 2) {
      return psVar3;
    }
    if (sVar1 == 0x104) {
      return psVar3;
    }
    if ((char)psVar3[0x16] != '\0') {
      return psVar3;
    }
    if (*(byte **)(psVar3 + 0x18) == (byte *)0x0) {
      return psVar3;
    }
    *(undefined1 *)((int)psVar3 + 0x2f) = 0;
    bVar8 = 0;
    if (*param_2 == 0x23) {
      bVar8 = **(byte **)(psVar3 + 0x18) >> 1;
    }
    *(byte *)(psVar3 + 0x17) = bVar8;
    uStack_20 = 8;
    uStack_1c = 3;
    psVar3 = (short *)FUN_0c735800(param_1,0x2cc2d604,1000,0);
    return psVar3;
  }
  if (uVar6 < 0x401) {
    return param_1;
  }
  switch(uVar6) {
  case 0x401:
    if (sVar1 == 0x102) {
      uVar7 = FUN_0c72db64(0,0,0x8820402);
      param_1 = (short *)FUN_0c72dba8(param_1,uVar7);
    }
    break;
  case 0x405:
    psVar3 = (short *)FUN_0c73afac(param_1,psVar3,0,1);
    if (psVar3 == (short *)0x0) {
      return (short *)0x0;
    }
    if ((sVar1 == 0x102) && (*(char *)((int)psVar3 + 0x29) == 'A')) {
      psVar3 = (short *)FUN_0c73b458(psVar3,0);
      return psVar3;
    }
    bVar8 = *(byte *)(psVar3 + 0x15);
    if ((int)((uint)bVar8 << 0x1b) < 0) {
      return psVar3;
    }
    param_1 = (short *)((uint)bVar8 << 0x1c);
    *(byte *)(psVar3 + 0x15) = bVar8 & 0xfe;
    psVar4 = param_1;
    goto joined_r0x0c734b26;
  case 0x406:
    psVar3 = (short *)FUN_0c73af4c(param_1,param_2[2]);
    goto LAB_0c7349e0;
  case 0x408:
    psVar3 = (short *)FUN_0c73afac(param_1,psVar3,0,1);
LAB_0c7349e0:
    if (psVar3 == (short *)0x0) {
      return (short *)0x0;
    }
    goto LAB_0c7349e2;
  case 0x409:
  case 0x40a:
    param_1 = (short *)FUN_0c73afac(param_1,psVar3,0,1);
    if (param_1 == (short *)0x0) {
      return (short *)0x0;
    }
    bVar8 = *(byte *)(param_1 + 0x15);
    if ((int)((uint)bVar8 << 0x1b) < 0) {
      return param_1;
    }
    *(byte *)(param_1 + 0x15) = bVar8 & 0xf7;
    psVar3 = param_1;
    psVar4 = (short *)((uint)bVar8 << 0x1f);
joined_r0x0c734b26:
    if (-1 < (int)psVar4) {
LAB_0c7349e2:
      param_1 = (short *)FUN_0c73b790(psVar3,(char)sVar1);
    }
    break;
  case 0x411:
    param_1 = (short *)FUN_0c73cb70(param_1,param_2[2],1,sVar1);
    break;
  case 0x413:
    param_1 = (short *)FUN_0c73cb70(param_1,param_2[2],4,sVar1);
    break;
  case 0x419:
    if (sVar1 == 0x102) {
      puVar2 = (undefined4 *)ctrl_data_init(6);
      *puVar2 = *(undefined4 *)(param_2 + 2);
      *(short *)(puVar2 + 1) = param_2[4];
      uVar7 = FUN_0c72db64(puVar2,0,0x30a7c41a);
      param_1 = (short *)FUN_0c72dba8(param_1,uVar7);
    }
    break;
  case 0x428:
    psVar3 = (short *)ctrl_data_init(4);
    *psVar3 = param_2[2];
    sVar1 = FUN_0c736c04(param_1,0);
    psVar3[1] = sVar1;
    uVar7 = FUN_0c72db64(psVar3,0,0x810d0407);
    param_1 = (short *)FUN_0c72dba8(param_1,uVar7);
  }
  return param_1;
}


