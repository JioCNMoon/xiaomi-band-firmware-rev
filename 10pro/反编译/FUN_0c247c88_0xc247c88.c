// FUN_0c247c88 @ 0xc247c88  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c247c88(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  code *pcVar9;
  int *piVar10;
  int *piVar11;
  int unaff_r8;
  bool bVar12;
  undefined8 uVar13;
  undefined1 auStack_30 [4];
  undefined4 *puStack_2c;
  undefined4 uStack_4;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x2b;
  }
  uVar6 = (uint)param_2 & 0xf00000;
  uStack_4 = param_4;
  if (uVar6 == 0x400000) {
    puStack_2c = &uStack_4;
    if (param_3 == (int *)0x0) {
      return (int *)0x30;
    }
    puVar7 = (undefined4 *)&UNK_0c247f90;
    switch(param_2) {
    case (int *)0x40001c:
      param_2[-0x3800000] = (int)param_1;
      param_1 = (int *)0x10;
    case (int *)0x40001b:
      piVar3 = (int *)CHILD_DELETED(param_1,puRam20105128);
      return piVar3;
    case (int *)0x40001d:
    case (int *)0x40001e:
    case (int *)0x40001f:
    case (int *)0x400020:
    case (int *)0x400021:
    case (int *)0x400023:
    case (int *)0x400024:
    case (int *)0x400025:
    case (int *)0x400026:
    case (int *)0x400027:
    case (int *)0x400028:
    case (int *)0x400029:
    case (int *)0x40002a:
    case (int *)0x40002c:
      goto FUN_0c307e5c;
    case (int *)0x400022:
      puRam20105128 = puVar7;
      return (int *)0x0;
    case (int *)0x40002b:
    case (int *)0x40002d:
      puRam20105128 = (undefined4 *)CHILD_CREATED(0x90000000,_FUN_0c30800c);
      return (int *)0x0;
    default:
      return (int *)0x30;
    }
  }
  if (0x400000 < uVar6) {
    if (uVar6 == 0x500000) {
      puStack_2c = &uStack_4;
      if ((param_3 != (int *)0x0) && (param_2 == (int *)0x50002c)) {
        iVar2 = FUN_0c23ba78(param_1,0);
        *param_3 = iVar2;
        return (int *)0x0;
      }
LAB_0c247e5e:
      return (int *)0x30;
    }
    if (uVar6 != 0x600000) {
      return (int *)0x30;
    }
    if (param_3 == (int *)0x0) {
      return (int *)0x30;
    }
    switch(param_2) {
    case (int *)0x600007:
      iVar2 = param_1[0x1a7];
      *param_3 = param_1[0x1a6];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600008:
      iVar2 = param_1[0x1a5];
      *param_3 = param_1[0x1a4];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600009:
      iVar2 = param_1[0x1af];
      *param_3 = param_1[0x1ae];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x60000a:
      iVar2 = param_1[0x1b1];
      *param_3 = param_1[0x1b0];
      param_3[1] = iVar2;
      return (int *)0x0;
    default:
      goto LAB_0c247e5e;
    case (int *)0x60000e:
      iVar2 = param_1[0x341];
      *param_3 = param_1[0x340];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x60000f:
      if (param_1[0x1ab] << 0x19 < 0) {
        iVar1 = param_1[0x1a0];
        iVar2 = param_1[0x1a1];
        goto code_r0x0c248168;
      }
      break;
    case (int *)0x600010:
      if (param_1[0x1ab] << 0x1a < 0) {
        iVar1 = param_1[0x1a2];
        iVar2 = param_1[0x1a3];
        goto code_r0x0c248168;
      }
      break;
    case (int *)0x600032:
      iVar2 = param_1[0x1ad];
      *param_3 = param_1[0x1ac];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600033:
      iVar2 = param_1[0x1b3];
      *param_3 = param_1[0x1b2];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600034:
      iVar2 = param_1[0x1b5];
      *param_3 = param_1[0x1b4];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600035:
      iVar2 = param_1[0x1b9];
      *param_3 = param_1[0x1b8];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600036:
      iVar2 = param_1[0x1bb];
      *param_3 = param_1[0x1ba];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600037:
      iVar2 = param_1[0x1bd];
      *param_3 = param_1[0x1bc];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600038:
      iVar2 = param_1[0x1b7];
      *param_3 = param_1[0x1b6];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600039:
      iVar2 = param_1[0x34b];
      *param_3 = param_1[0x34a];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x60003f:
      iVar2 = param_1[3];
      *param_3 = param_1[2];
      param_3[1] = iVar2;
      return (int *)0x0;
    case (int *)0x600040:
      iVar2 = param_1[6];
      if (iVar2 == 0) {
        iVar1 = param_1[0x208];
        iVar2 = param_1[0x209];
      }
      else {
        iVar1 = *(int *)(iVar2 + 0x38);
        iVar2 = *(int *)(iVar2 + 0x3c);
      }
      goto code_r0x0c248168;
    }
    iVar1 = -1;
    iVar2 = -1;
code_r0x0c248168:
    *param_3 = iVar1;
    param_3[1] = iVar2;
    return (int *)0x0;
  }
  if (uVar6 == 0x200000) {
    puStack_2c = &uStack_4;
    if (param_3 == (int *)0x0) {
      return (int *)0x30;
    }
    piVar11 = (int *)((int)param_2 + -0x200002);
    bVar12 = piVar11 == (int *)0x39;
    pcVar9 = (code *)&UNK_0c247e88;
    piVar3 = (int *)0x200000;
    iVar2 = 0x200000;
    puVar7 = (undefined4 *)0x200000;
    piVar8 = (int *)0x200000;
    piVar4 = param_1;
    piVar5 = param_2;
    piVar10 = param_1;
    switch(piVar11) {
    case (int *)0x0:
      goto FUN_0c308286;
    case (int *)0x1:
    case (int *)0x2:
    case (int *)0x3:
    case (int *)0x4:
    case (int *)0x5:
    case (int *)0x6:
    case (int *)0x7:
    case (int *)0x8:
    case (int *)0xd:
    case (int *)0xe:
    case (int *)0xf:
    case (int *)0x10:
    case (int *)0x11:
    case (int *)0x13:
    case (int *)0x19:
    case (int *)0x1a:
    case (int *)0x1c:
    case (int *)0x1d:
    case (int *)0x1e:
    case (int *)0x1f:
    case (int *)0x20:
    case (int *)0x22:
    case (int *)0x23:
    case (int *)0x24:
    case (int *)0x25:
    case (int *)0x27:
    case (int *)0x29:
    case (int *)0x2a:
    case (int *)0x2b:
    case (int *)0x2f:
    case (int *)0x30:
    case (int *)0x31:
    case (int *)0x32:
    case (int *)0x33:
    case (int *)0x34:
    case (int *)0x35:
    case (int *)0x36:
    case (int *)0x37:
    case (int *)0x38:
FUN_0c307e5c:
      puStack_2c = &uStack_4;
      iVar2 = FUN_0c2e8fd4(*puVar7,auStack_30);
      if (iVar2 < 0) {
        piVar3 = (int *)0xfffffffb;
      }
      else {
        iVar2 = FUN_0c2f0ff0(param_1,auStack_30);
        if (iVar2 == 0) {
          FUN_0c12a810(0x2cb5a8ac,*puVar7);
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)0xfffffff7;
        }
      }
      return piVar3;
    case (int *)0x9:
      pcVar9 = (code *)0x2cd00694;
FUN_0c308286:
      piVar4 = (int *)param_1[1];
      *param_1 = (int)pcVar9;
      if (piVar4 != (int *)0x0) {
FUN_0c30828e:
        (**(code **)(*piVar4 + 4))();
      }
FUN_0c308296:
      return param_1;
    case (int *)0xb:
      *param_1 = (int)&UNK_0c247e88;
      if (param_1 == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar9 = *(code **)(*param_1 + 4);
    case (int *)0xa:
      (*pcVar9)();
      return param_1;
    case (int *)0xc:
      goto FUN_0c308330;
    case (int *)0x12:
      goto FUN_0c308328;
    case (int *)0x14:
      goto FUN_0c308320;
    case (int *)0x15:
      goto FUN_0c308318;
    case (int *)0x16:
      goto FUN_0c308310;
    case (int *)0x17:
      goto FUN_0c308308;
    case (int *)0x18:
      goto FUN_0c308300;
    case (int *)0x1b:
      goto FUN_0c3082f6;
    case (int *)0x21:
      goto FUN_0c3082e0;
    case (int *)0x28:
      piVar5 = (int *)param_2[4];
      piVar10 = param_2;
    case (int *)0x26:
      param_3 = (int *)0xaaaaaaab;
      iVar2 = piVar10[5] - (int)piVar5 >> 2;
FUN_0c3082e0:
      if ((uint)((int)param_3 * iVar2) < (uint)param_1[2]) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar2 = param_1[2] - 1;
      pcVar9 = (code *)(iVar2 * 3);
      piVar8 = piVar5 + iVar2 * 3;
FUN_0c3082f6:
      piVar4 = (int *)(uint)*(byte *)(piVar8 + 2);
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)piVar5[(int)pcVar9];
        piVar11 = param_1;
FUN_0c308300:
        unaff_r8 = piVar10[2];
        pcVar9 = (code *)piVar10[3];
        param_3 = (int *)(piVar8[1] - (int)piVar4);
FUN_0c308308:
        piVar3 = param_3;
        param_3 = piVar3;
        if ((int)piVar3 <= (int)pcVar9 - unaff_r8) {
FUN_0c308320:
          piVar4 = (int *)FUN_0c130b48(piVar4,unaff_r8,piVar3);
          bVar12 = piVar4 == (int *)0x0;
FUN_0c308328:
          if (bVar12) {
            param_3 = (int *)((int)param_3 + unaff_r8);
            *piVar10 = -0x3e2;
FUN_0c308330:
            piVar10[2] = (int)param_3;
            piVar10[10] = piVar11[1];
            return piVar4;
          }
        }
      }
      goto FUN_0c308310;
    case (int *)0x2c:
      return param_1;
    case (int *)0x2d:
      return param_1;
    case (int *)0x2e:
      goto FUN_0c308296;
    case (int *)0x39:
      goto FUN_0c30828e;
    default:
      goto LAB_0c247e5e;
    }
  }
  if (uVar6 != 0x300000) {
    if (uVar6 != 0x100000) {
      return (int *)0x30;
    }
    if (param_3 == (int *)0x0) {
      return (int *)0x30;
    }
    switch(param_2) {
    case (int *)0x100001:
      iVar2 = param_1[0x30d];
      if (iVar2 == 0) {
        iVar2 = 0x2cb31d9c;
      }
      *param_3 = iVar2;
      return (int *)0x0;
    default:
      return (int *)0x30;
    case (int *)0x100012:
      *param_3 = param_1[0x347];
      return (int *)0x0;
    case (int *)0x100015:
      *param_3 = param_1[0x11c];
      return (int *)0x0;
    case (int *)0x10001e:
      *param_3 = param_1[0x2f8];
      return (int *)0x0;
    case (int *)0x10001f:
      *param_3 = param_1[0x348];
      return (int *)0x0;
    case (int *)0x100020:
      *param_3 = (int)(param_1 + 0x34d);
      return (int *)0x0;
    case (int *)0x100024:
      *param_3 = param_1[0x159];
      return (int *)0x0;
    case (int *)0x100029:
      *param_3 = (int)(param_1 + 0x35b);
      return (int *)0x0;
    case (int *)0x100031:
      *param_3 = param_1[0x368];
      return (int *)0x0;
    case (int *)0x10003a:
      goto code_r0x0c2480fe;
    case (int *)0x10003c:
      *param_3 = param_1[0x30e];
      return (int *)0x0;
    case (int *)0x10003d:
      *param_3 = 0x2cb42a40;
      return (int *)0x0;
    case (int *)0x10003e:
      *param_3 = 0x2cb42a30;
      return (int *)0x0;
    }
  }
  puStack_2c = &uStack_4;
  if (param_3 == (int *)0x0) {
    return (int *)0x30;
  }
  switch(param_2) {
  case (int *)0x300003:
    param_1 = param_1 + 0x1ac;
    goto code_r0x0c24803c;
  case (int *)0x300004:
    param_1 = param_1 + 0x1b4;
    goto code_r0x0c248020;
  case (int *)0x300005:
    param_1 = param_1 + 0x1b4;
    goto code_r0x0c24803c;
  case (int *)0x300006:
    param_1 = param_1 + 0x1b8;
    goto code_r0x0c24803c;
  case (int *)0x300007:
    uVar13 = FUN_0c67de50(param_1[0x1a6],param_1[0x1a7]);
    *(undefined8 *)param_3 = uVar13;
    break;
  case (int *)0x300008:
    uVar13 = FUN_0c67de50(param_1[0x1a4],param_1[0x1a5]);
    *(undefined8 *)param_3 = uVar13;
    break;
  case (int *)0x300009:
    uVar13 = FUN_0c67de50(param_1[0x1ae],param_1[0x1af]);
    *(undefined8 *)param_3 = uVar13;
    break;
  case (int *)0x30000a:
    uVar13 = FUN_0c67de50(param_1[0x1b0],param_1[0x1b1]);
    *(undefined8 *)param_3 = uVar13;
    break;
  default:
    goto LAB_0c247e5e;
  case (int *)0x30000f:
    if (param_1[0x1ab] << 0x19 < 0) {
      uVar13 = FUN_0c67de50(param_1[0x1a0],param_1[0x1a1]);
    }
    else {
code_r0x0c24836c:
      uVar13 = 0xbff0000000000000;
    }
    goto code_r0x0c24804e;
  case (int *)0x300010:
    if (-1 < param_1[0x1ab] << 0x1a) goto code_r0x0c24836c;
    uVar13 = FUN_0c67de50(param_1[0x1a2],param_1[0x1a3]);
    goto code_r0x0c24804e;
  case (int *)0x300011:
    param_1 = param_1 + 0x1bc;
    goto code_r0x0c248020;
  case (int *)0x300013:
    param_1 = param_1 + 0x1bc;
code_r0x0c24803c:
    uVar13 = FUN_0c67de50(*param_1,param_1[1]);
    uVar13 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x412e8480);
code_r0x0c24804e:
    *(undefined8 *)param_3 = uVar13;
    break;
  case (int *)0x300021:
    param_1 = param_1 + 0x1b8;
code_r0x0c248020:
    uVar13 = FUN_0c67de50(param_1[-2],param_1[-1]);
    uVar13 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x412e8480);
    *(undefined8 *)param_3 = uVar13;
  }
  return (int *)0x0;
code_r0x0c2480fe:
  iVar2 = param_1[0x12f];
  if (iVar2 == 0) {
    if ((int)((uint)*(byte *)((int)param_1 + 0x65e) << 0x1d) < 0) {
      iVar2 = 0x2cb42a28;
    }
    else {
      uVar6 = (uint)*(byte *)((int)param_1 + 0xcde);
      if (uVar6 == 4) {
        iVar2 = 0x2cb3763c;
      }
      else if (uVar6 < 5) {
        iVar2 = 0x2cb45a0c;
        if (2 < uVar6 - 1) {
          iVar2 = 0x2cb465e0;
        }
      }
      else {
        iVar2 = 0x2cb465e0;
        if (uVar6 == 5) {
          iVar2 = 0x2cb42a28;
        }
      }
    }
  }
  *param_3 = iVar2;
  return (int *)0x0;
FUN_0c308310:
  pcVar9 = (code *)0x0;
  *piVar10 = -0x3e1;
FUN_0c308318:
  piVar10[10] = (int)pcVar9;
  return piVar4;
}


