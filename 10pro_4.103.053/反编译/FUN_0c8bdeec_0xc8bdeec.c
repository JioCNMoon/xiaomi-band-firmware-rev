// FUN_0c8bdeec @ 0xc8bdeec  (thumb)

undefined4 FUN_0c8bdeec(uint param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  uint unaff_r6;
  undefined4 uStack_24;
  float fStack_20;
  uint3 uStack_1c;
  undefined1 uStack_19;
  
  if (param_1 >> 0xc != 4) {
    FUN_0ca3dfe4(0x2ccc946c,0x199,0);
LAB_0c8be322:
    FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfcf78,unaff_r6);
LAB_0c8be30a:
    FUN_0c8f7474(0x45,1);
    return 0;
  }
  uVar5 = param_1 & 0xfff8;
  if (0x4140 < (param_1 & 0xfffffff8)) {
    if (uVar5 != 0x4208) {
      if ((uVar5 - 0x4250 & 0xffff) < 0x19) {
        switch(uVar5 - 0x4250) {
        case 0:
          piVar2 = (int *)FUN_0c8bd944(0x2cd80e70,0,0x14,0xc8bdcd9,param_2);
          if (piVar2 != (int *)0x0) {
            iVar3 = *(int *)(param_2 + 0x14);
            *piVar2 = param_2 + 0x10;
            piVar2[1] = iVar3;
            **(int **)(param_2 + 0x14) = (int)piVar2;
            *(int **)(param_2 + 0x14) = piVar2;
          }
          fStack_20 = (float)uRam2011716e;
          uStack_24 = 0;
          _uStack_1c = 0x10000;
          iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_24);
          if (iVar3 == 0) {
            FUN_0c8bdb1c(param_2,&uStack_24);
            return 0;
          }
          return 0;
        case 8:
          goto LAB_0c8be2a4;
        case 0x10:
        case 0x18:
          piVar2 = (int *)FUN_0c8bd87c(0x2cd80e60,0xc8bde6d,param_2);
          if (piVar2 != (int *)0x0) {
            iVar3 = *(int *)(param_2 + 0x14);
            *piVar2 = param_2 + 0x10;
            piVar2[1] = iVar3;
            **(int **)(param_2 + 0x14) = (int)piVar2;
            *(int **)(param_2 + 0x14) = piVar2;
          }
          sVar1 = *(short *)(param_2 + 0x18);
          uStack_24 = 0;
          fStack_20 = 0.0;
          _uStack_1c = 0x10000;
          fVar4 = fRam201171a0;
          if ((sVar1 != 0x4260) && (fVar4 = fRam201171a4, sVar1 != 17000)) {
            FUN_0ca4ef40(3,0,0x2ccc94dc,0x2cc66bd0,0x2cdfcfa4,sVar1);
            return 0;
          }
          fStack_20 = fVar4;
          iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_24);
          goto joined_r0x0c8be206;
        default:
          break;
        }
      }
      goto LAB_0c8be03e;
    }
LAB_0c8be2a4:
    piVar2 = (int *)FUN_0c8bd9a8(0x46,0xc8bdd81,param_2);
    if (piVar2 != (int *)0x0) {
      iVar3 = *(int *)(param_2 + 0x14);
      *piVar2 = param_2 + 0x10;
      piVar2[1] = iVar3;
      **(int **)(param_2 + 0x14) = (int)piVar2;
      *(int **)(param_2 + 0x14) = piVar2;
    }
    unaff_r6 = (uint)*(ushort *)(param_2 + 0x18);
    uStack_24 = 0;
    fStack_20 = 0.0;
    _uStack_1c = 0x10000;
    if (unaff_r6 == 0x4208) {
      if (cRam201171a8 == '\0') {
LAB_0c8be350:
        _uStack_1c = 0;
      }
      else {
        fStack_20 = (float)(longlong)(int)sRam201171aa;
      }
    }
    else {
      if (unaff_r6 != 0x4258) goto LAB_0c8be322;
      if (cRam201171ac == '\0') goto LAB_0c8be350;
      fStack_20 = (float)(longlong)(int)sRam201171ae;
    }
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      FUN_0c8bdb1c(param_2,&uStack_24);
    }
    goto LAB_0c8be30a;
  }
  if (uVar5 < 0x4108) {
LAB_0c8be03e:
    FUN_0ca4ef40(3,0,0x2ccc9520,0x2cc66bd0,0x2cdfcfd0,uVar5);
    return 0;
  }
  switch(uVar5) {
  case 0x4108:
    iVar3 = FUN_0c8a60d0();
    if (99 < iVar3) {
      iVar3 = 100;
    }
    fStack_20 = (float)(longlong)iVar3;
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      FUN_0c8bdb1c(param_2,&uStack_24);
    }
    piVar2 = (int *)FUN_0c8bd9a8(10,0xc8bdc41,param_2);
    break;
  case 0x4110:
    iVar3 = FUN_0c8a60b8();
    fStack_20 = (float)(longlong)iVar3;
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      FUN_0c8bdb1c(param_2,&uStack_24);
    }
    piVar2 = (int *)FUN_0c8bd9a8(10,0xc8bdb8d,param_2);
    goto joined_r0x0c8be124;
  case 0x4118:
    iVar3 = FUN_0c8f3078();
    fStack_20 = (float)(longlong)iVar3;
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      FUN_0c8bdb1c(param_2,&uStack_24);
    }
    piVar2 = (int *)FUN_0c8bd9a8(5,0xc8bdc05,param_2);
joined_r0x0c8be124:
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    goto code_r0x0c8bdfd6;
  case 0x4120:
    iVar3 = FUN_0c8fc9d4();
    fStack_20 = (float)(iVar3 == 2);
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      FUN_0c8bdb1c(param_2,&uStack_24);
    }
    piVar2 = (int *)FUN_0c8bd87c(0x2ce0684c,0xc8bdd25,param_2);
    break;
  case 0x4128:
  case 0x4138:
    goto LAB_0c8bdfe6;
  case 0x4130:
    iVar3 = FUN_0c86fa5c();
    fStack_20 = (float)(longlong)iVar3;
    uStack_24 = 0;
    _uStack_1c = 0x10000;
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_24);
    if (iVar3 == 0) {
      FUN_0c8bdb1c(param_2,&uStack_24);
    }
    piVar2 = (int *)FUN_0c8bd9a8(0x13,0xc8bdbc9,param_2);
    break;
  case 0x4140:
    piVar2 = (int *)FUN_0c8bd9a8(0x17,0xc8bdc89,param_2);
    if (piVar2 != (int *)0x0) {
      iVar3 = *(int *)(param_2 + 0x14);
      *piVar2 = param_2 + 0x10;
      piVar2[1] = iVar3;
      **(int **)(param_2 + 0x14) = (int)piVar2;
      *(int **)(param_2 + 0x14) = piVar2;
    }
    uStack_24 = 0;
    fStack_20 = 0.0;
    _uStack_1c = 0x10000;
    iVar3 = norflash_calib_seq_pattern_valid_4();
    if (iVar3 < 3) {
      fStack_20 = (float)(longlong)iVar3;
    }
    else {
      fStack_20 = 0.0;
    }
    if (2 < iVar3) {
      uStack_1c = (uint3)(ushort)uStack_1c;
    }
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_24);
joined_r0x0c8be206:
    if (iVar3 != 0) {
      return 0;
    }
    FUN_0c8bdb1c(param_2,&uStack_24);
    return 0;
  default:
    goto LAB_0c8be03e;
  }
  if (piVar2 != (int *)0x0) {
code_r0x0c8bdfd6:
    iVar3 = *(int *)(param_2 + 0x14);
    *piVar2 = param_2 + 0x10;
    piVar2[1] = iVar3;
    **(int **)(param_2 + 0x14) = (int)piVar2;
    *(int **)(param_2 + 0x14) = piVar2;
  }
LAB_0c8bdfe6:
  return 0;
}


